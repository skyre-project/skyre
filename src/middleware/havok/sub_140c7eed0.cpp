// name: hkpBvTreeStreamAgent::processCollision  // src: LE_MAP (hkpBvTreeStreamAgent::processCollision, matched by vtable slot 0x6 of hkpBvTreeStreamAgent)
// sub_140c7eed0: the collision of a body with a bounding-volume tree (a mesh, a MOPP) for one step. The other body's box,
// in the tree's space and widened by its motion over the step, is looked up in the tree, unless it is still inside the box
// the agent kept from an earlier step; a new box is kept a little larger, more in the direction of motion. The shape keys
// found are sorted and handed to the agent stream that runs a child agent per key (none: the stream keeps its old ones).
#include "havok_object.h"
#include "havok_shapes.h"
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/bhkMemorySystem.h"
#include "types/hkAabb.h"
#include "types/hkMotionState.h"
#include "types/hkpAgent3ProcessInput.h"
#include "types/hkpBvTreeStreamAgent.h"
#include "types/hkpCdBody.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCollisionQualityInfo.h"
#include "global_names.h"  // global names

struct hkpProcessCollisionOutput;

namespace {
struct Struct_140c7eed0_bvTreeShapeCalls {  // hkpBvTreeShape's virtual functions up to the one called here  src: HAVOK_SDK (names only)
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual const havok::ContainerCalls* getContainer() const;  // 20
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void queryAabb(const hkAabb& aabb, void* hits) const;  // 58 the keys of the leaves the box overlaps
};

struct Struct_140c7eed0_keyArray {  // hkInplaceArray<hkpShapeKey, 128>
    unsigned int* data;
    int size;
    int capacityAndFlags;
    unsigned int storage[128];
};

typedef Struct_140c7eed0_bvTreeShapeCalls BvTreeShapeCalls;
typedef Struct_140c7eed0_keyArray KeyArray;

constexpr unsigned int kInvalidShapeKey = 0xFFFFFFFF;
constexpr int kBytesPerSector = 0x200;  // an agent sector takes about four keys
}  // namespace

extern "C" void hkTransform_setMulInverseMul_a4460(clib::hkTransformf* out, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa4460: hkTransform::setMulInverseMul  src: LE_MAP
extern "C" void hkTransform_setInverse(clib::hkTransformf* out, const clib::hkTransformf* transform);  // 140aa4330: hkTransform::setInverse  src: GUESS (high)
extern "C" bhkMemorySystem* hkMemorySystem_getInstance();  // 140abfb50: hkMemorySystem::getInstance
extern "C" void SetHkOutOfMemoryState(int outOfMemory);  // 140c1eca0: marks the step as short of memory  src: GUESS (medium)
extern "C" void hkAlgorithm_quickSortRecursive_354b0(unsigned int* keys, int first, int last, unsigned char less);  // 140c354b0: hkAlgorithm::quickSortRecursive  src: HAVOK_SDK
extern "C" void hkAgent1nMachine_Process(hkpAgent1nTrack* track, const hkpAgent3ProcessInput* input, const havok::ContainerCalls* container,
                                         const unsigned int* shapeKeys, hkpProcessCollisionOutput* output);  // hkAgent1nMachine_Process  src: LE_MAP

extern "C" void sub_140c7eed0(hkpBvTreeStreamAgent* self /* src: HAVOK_SDK */, const hkpCdBody* bodyA /* src: HAVOK_SDK */,
                              const hkpCdBody* bodyB /* src: HAVOK_SDK */, const hkpProcessCollisionInput* input /* src: HAVOK_SDK */,
                              hkpProcessCollisionOutput* output /* src: HAVOK_SDK */) {
    using namespace hksimd;
    {  // the start of the timer list, with the name of its first part
        havok::TimerBuffer* buffer = (havok::TimerBuffer*)TlsGetValue(hkMonitorStream_m_instance);
        havok::TimerMark* mark = buffer->position;
        if (mark < buffer->end) {
            mark[0].name = "LtBvTree3";
            mark[1].name = "StQueryTree";
            mark[0].time = __rdtsc();
            buffer->position = (havok::TimerMark*)((char*)mark + 0x18);
        }
    }

    const hkMotionState* motionA = (const hkMotionState*)bodyA->motion;
    const hkMotionState* motionB = (const hkMotionState*)bodyB->motion;
    hkpAgent3ProcessInput in;
    in.overrideBodyA = nullptr;
    in.bodyA = (hkpCdBody*)bodyA;
    in.bodyB = (hkpCdBody*)bodyB;
    in.contactMgr = self->contactMgr;
    in.input = (hkpProcessCollisionInput*)input;
    {  // how far the bodies move against each other during the step, and (w) how far they may turn
        const float deltaTime = input->stepInfo.deltaTime;
        float scaleB = deltaTime;
        float scaleA = deltaTime;
        scaleB *= W(Vec(motionB->sweptTransform.centerOfMass1));  // its inverse delta time
        scaleA *= W(Vec(motionA->sweptTransform.centerOfMass1));
        Vec(in.linearTimInfo) = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(Vec(motionA->sweptTransform.centerOfMass0), Vec(motionA->sweptTransform.centerOfMass1)), _mm_set1_ps(scaleA)),
                                           _mm_mul_ps(_mm_sub_ps(Vec(motionB->sweptTransform.centerOfMass1), Vec(motionB->sweptTransform.centerOfMass0)), _mm_set1_ps(scaleB)));
        in.linearTimInfo.w = scaleB * W(Vec(motionB->deltaAngle)) * motionB->objectRadius + scaleA * W(Vec(motionA->deltaAngle)) * motionA->objectRadius;
    }
    hkTransform_setMulInverseMul_a4460(&in.aTb, &motionA->transform, &motionB->transform);

    KeyArray hits;
    hits.capacityAndFlags = 0x80000080;
    hits.storage[0] = kInvalidShapeKey;
    hits.data = hits.storage;
    hits.size = 1;
    alignas(16) clib::hkTransformf bTa;
    hkTransform_setInverse(&bTa, &in.aTb);

    hkAabb* cachedAabb = &self->cachedAabb;
    const hkMotionState* treeMotion = (const hkMotionState*)bodyB->motion;
    const hkMotionState* movingMotion = (const hkMotionState*)bodyA->motion;
    const float halfTolerance = 0.5f;
    // the motion in the tree's space
    __m128 path = RotateInverse(treeMotion->transform.rotation, Vec(in.linearTimInfo));
    alignas(16) hkAabb aabb;
    __m128 extent;
    if (input->collisionQualityInfo->useContinuousPhysics) {
        const float treeTurn = W(Vec(treeMotion->deltaAngle));
        const float treeSweep = treeTurn * treeTurn * treeMotion->objectRadius;
        havok::Calls(bodyA->shape).getAabbImpl(bTa, (treeTurn + W(Vec(movingMotion->deltaAngle))) * movingMotion->objectRadius + treeSweep + input->tolerance * halfTolerance, aabb);
        // no further than the moving body can reach from its centre at the end of the step
        const hkMotionState* tree = (const hkMotionState*)bodyB->motion;
        const __m128 reach = _mm_set1_ps(input->tolerance * halfTolerance + movingMotion->objectRadius + treeSweep);
        const __m128 centre = RotateInverse(tree->transform.rotation, _mm_sub_ps(Vec(movingMotion->sweptTransform.centerOfMass1), Vec(tree->transform.translation)));
        Vec(aabb.min) = _mm_max_ps(Vec(aabb.min), _mm_sub_ps(centre, reach));
        Vec(aabb.max) = _mm_min_ps(Vec(aabb.max), _mm_add_ps(centre, reach));
        extent = _mm_sub_ps(Vec(aabb.max), Vec(aabb.min));
        if (!(0.0f >= W(Vec(treeMotion->deltaAngle)))) {  // the tree turns: the point there moves too
            const __m128 arm = _mm_sub_ps(centre, Vec(treeMotion->sweptTransform.centerOfMassLocal));
            path = _mm_add_ps(path, _mm_mul_ps(Cross(arm, Vec(treeMotion->deltaAngle)),
                                               _mm_set1_ps(W(Vec(treeMotion->sweptTransform.centerOfMass1)) * input->stepInfo.deltaTime)));
        }
        Vec(aabb.min) = _mm_add_ps(Vec(aabb.min), _mm_min_ps(_mm_setzero_ps(), path));
        Vec(aabb.max) = _mm_add_ps(Vec(aabb.max), _mm_max_ps(_mm_setzero_ps(), path));
    } else {
        havok::Calls(bodyA->shape).getAabbImpl(bTa, input->tolerance * halfTolerance, aabb);
        extent = _mm_sub_ps(Vec(aabb.max), Vec(aabb.min));
    }

    bool keptBoxHolds = false;
    if (cachedAabb && (_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(Vec(cachedAabb->min), Vec(aabb.min)), _mm_cmple_ps(Vec(aabb.max), Vec(cachedAabb->max)))) & 7) == 7) {
        keptBoxHolds = true;
    } else {
        if (cachedAabb) {  // keep a larger box: some of the size and twice the motion, against the motion
            const __m128 half = _mm_set1_ps(input->tolerance * halfTolerance);
            const __m128 margin = _mm_mul_ps(_mm_set1_ps(0.4f), extent);
            Vec(aabb.min) = _mm_add_ps(_mm_sub_ps(Vec(aabb.min), half),
                                       _mm_max_ps(_mm_mul_ps(_mm_max_ps(_mm_setzero_ps(), path), _mm_set1_ps(-2.0f)), Negate(margin)));
            Vec(aabb.max) = _mm_add_ps(_mm_add_ps(Vec(aabb.max), half),
                                       _mm_min_ps(_mm_mul_ps(_mm_min_ps(_mm_setzero_ps(), path), _mm_set1_ps(-2.0f)), margin));
            *cachedAabb = aabb;
        }
        ((const BvTreeShapeCalls*)bodyB->shape)->queryAabb(aabb, &hits);
    }
    havok::MarkTime("StNarrow");

    if (keptBoxHolds) {
        hkAgent1nMachine_Process(&self->agentTrack, &in, ((const BvTreeShapeCalls*)bodyB->shape)->getContainer(), nullptr, output);
    } else {
        const int numKeys = hits.size;
        const int numSectors = self->agentTrack.sectors.size;
        if (!hkMemorySystem_getInstance()->heapCanAllocTotal((numKeys / 4 - numSectors + 1) * kBytesPerSector)) {
            SetHkOutOfMemoryState(1);
        } else {
            const unsigned char less = 0;  // hkAlgorithm::less, an empty object (retail passes whatever byte is there)
            if (hits.size > 1)
                hkAlgorithm_quickSortRecursive_354b0(hits.data, 0, hits.size - 1, less);
            hkAgent1nMachine_Process(&self->agentTrack, &in, ((const BvTreeShapeCalls*)bodyB->shape)->getContainer(), hits.data, output);
        }
    }
    havok::MarkTime("lt");
    havok::FreeArray<4>(hits);
}
