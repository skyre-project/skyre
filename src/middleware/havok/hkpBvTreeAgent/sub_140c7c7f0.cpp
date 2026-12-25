// name: hkpBvTreeAgent::processCollision  // src: LE_MAP (matched by vtable slot 0x6 of hkpBvTreeAgent)
// sub_140c7c7f0: collides a body with a bounding volume tree shape. The body's box, in the tree's space and grown by the
// motion of both bodies, asks the tree for the children it touches (unless a cached, larger box still holds it); the
// agent's list of child agents is brought in line with that list (agents of children no longer touched are cleaned up,
// new children get an agent from the dispatcher when the shape collection filter lets them collide, a null agent
// otherwise), and then every child agent processes its collision. Two ways to bring the list in line, by a global switch:
// in place, or by building a new sorted list.
#include <emmintrin.h>
#include "havok_simd.h"
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "havok_timer_lists.h"

namespace {
// Names src: HAVOK_SDK (names only; the layouts are what this function reads)
struct Struct_140c7c7f0_motion {  // hkMotionState
    __m128 transform[4];                // 00 rotation columns, translation at 30
    __m128 centerOfMass0;               // 40 sweptTransform
    __m128 centerOfMass1;               // 50 w: the inverse of the step's time
    __m128 rotation[2];                 // 60
    __m128 centerOfMassLocal;           // 80
    __m128 deltaAngle;                  // 90
    float objectRadius;                 // A0
};
static_assert(offsetof(Struct_140c7c7f0_motion, objectRadius) == 0xA0, "Struct_140c7c7f0_motion layout");

struct Struct_140c7c7f0_shape;
struct Struct_140c7c7f0_cdBody {  // hkpCdBody
    Struct_140c7c7f0_shape* shape;          // 00
    unsigned int shapeKey;                  // 08
    unsigned int pad0C;                     // 0C
    const Struct_140c7c7f0_motion* motion;  // 10
    const Struct_140c7c7f0_cdBody* parent;  // 18
};
static_assert(sizeof(Struct_140c7c7f0_cdBody) == 0x20, "Struct_140c7c7f0_cdBody layout");

struct Struct_140c7c7f0_aabb {  // hkAabb
    __m128 min;                         // 00
    __m128 max;                         // 10
};
static_assert(sizeof(Struct_140c7c7f0_aabb) == 0x20, "Struct_140c7c7f0_aabb layout");

struct Struct_140c7c7f0_hitArray {  // hkArray<hkpShapeKey>
    unsigned int* data;                 // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_140c7c7f0_hitArray) == 0x10, "Struct_140c7c7f0_hitArray layout");

struct Struct_140c7c7f0_container;
struct Struct_140c7c7f0_shape {  // hkpShape / hkpBvTreeShape
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual Struct_140c7c7f0_container* getContainer();  // 20
    virtual void vf28();
    virtual void vf30();
    virtual void getAabb(const __m128* localToWorld, float tolerance, Struct_140c7c7f0_aabb* out);  // 38
    virtual void vf40();
    virtual void vf48();
    virtual void vf50();
    virtual void queryAabb(const Struct_140c7c7f0_aabb* aabb, Struct_140c7c7f0_hitArray* hits);  // 58
    unsigned char unk08[0x8];           // 08 reference count
    unsigned long long userData;        // 10
    int type;                           // 18 hkpShapeType
};
static_assert(offsetof(Struct_140c7c7f0_shape, type) == 0x18, "Struct_140c7c7f0_shape layout");

struct Struct_140c7c7f0_container {  // hkpShapeContainer
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual Struct_140c7c7f0_shape* getChildShape(unsigned int key, void* buffer);  // 28
};

struct Struct_140c7c7f0_constraintOwner;
struct Struct_140c7c7f0_processInput;
struct Struct_140c7c7f0_processOutput {  // hkpProcessCollisionOutput
    void* firstFreeContactPoint;                        // 00
    Struct_140c7c7f0_constraintOwner* constraintOwner;  // 08
};

struct Struct_140c7c7f0_agent {  // hkpCollisionAgent
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void processCollision(const Struct_140c7c7f0_cdBody* bodyA, const Struct_140c7c7f0_cdBody* bodyB,
                                  const Struct_140c7c7f0_processInput* input, Struct_140c7c7f0_processOutput* output);  // 30
    virtual void cleanup(Struct_140c7c7f0_constraintOwner* owner);  // 38
};

struct Struct_140c7c7f0_shapeCollectionFilter {  // hkpShapeCollectionFilter
    virtual void vf00();
    virtual bool* isCollisionEnabled(bool* result, const Struct_140c7c7f0_processInput* input, const Struct_140c7c7f0_cdBody* bodyA,
                                     const Struct_140c7c7f0_cdBody* bodyB, const Struct_140c7c7f0_container* container,
                                     unsigned int key);  // 08
};
struct Struct_140c7c7f0_filter {  // hkpCollisionFilter
    unsigned char unk00[0x18];                                     // 00
    Struct_140c7c7f0_shapeCollectionFilter shapeCollectionFilter;  // 18
};

typedef Struct_140c7c7f0_agent* (*Struct_140c7c7f0_createFunc)(const Struct_140c7c7f0_cdBody* bodyA, const Struct_140c7c7f0_cdBody* bodyB,
                                                               const Struct_140c7c7f0_processInput* input, void* contactMgr);
struct Struct_140c7c7f0_agentFuncs {  // hkpCollisionDispatcher::AgentFuncs
    Struct_140c7c7f0_createFunc createFunc;  // 00
    unsigned char unk08[0x20];               // 08
};
static_assert(sizeof(Struct_140c7c7f0_agentFuncs) == 0x28, "Struct_140c7c7f0_agentFuncs layout");

struct Struct_140c7c7f0_dispatcher {  // hkpCollisionDispatcher
    unsigned char unk00[0x2B0];                  // 00
    unsigned char agent2Types[32][32];           // 2B0
    unsigned char agent2TypesPred[32][32];       // 6B0
    Struct_140c7c7f0_agentFuncs agent2Func[64];  // AB0
};
static_assert(offsetof(Struct_140c7c7f0_dispatcher, agent2Func) == 0xAB0, "Struct_140c7c7f0_dispatcher layout");

struct Struct_140c7c7f0_qualityInfo {  // hkpCollisionQualityInfo
    unsigned char unk00[0x10];          // 00
    int useContinuousPhysics;           // 10
};

struct Struct_140c7c7f0_processInput {  // hkpProcessCollisionInput
    Struct_140c7c7f0_dispatcher* dispatcher;             // 00
    unsigned char unk08[0x8];                            // 08
    float tolerance;                                     // 10
    unsigned int pad14;                                  // 14
    Struct_140c7c7f0_filter* filter;                     // 18
    unsigned char unk20[0x8];                            // 20
    int createPredictiveAgents;                          // 28
    unsigned char unk2C[0x3C];                           // 2C
    float deltaTime;                                     // 68 stepInfo
    unsigned int pad6C;                                  // 6C
    Struct_140c7c7f0_qualityInfo* collisionQualityInfo;  // 70
};
static_assert(offsetof(Struct_140c7c7f0_processInput, collisionQualityInfo) == 0x70, "Struct_140c7c7f0_processInput layout");

struct Struct_140c7c7f0_entry {  // hkpBvTreeAgent::hkpBvAgentEntryInfo
    unsigned int key;                   // 00
    int userInfo;                       // 04
    Struct_140c7c7f0_agent* agent;      // 08
};
static_assert(sizeof(Struct_140c7c7f0_entry) == 0x10, "Struct_140c7c7f0_entry layout");

struct Struct_140c7c7f0_entryArray {  // hkArray<hkpBvAgentEntryInfo>
    Struct_140c7c7f0_entry* data;       // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_140c7c7f0_entryArray) == 0x10, "Struct_140c7c7f0_entryArray layout");

struct Struct_140c7c7f0_bvTreeAgent {  // hkpBvTreeAgent
    unsigned char unk00[0x10];                      // 00 vtable, reference count
    void* contactMgr;                               // 10
    Struct_140c7c7f0_entryArray collisionPartners;  // 18
    unsigned char unk28[0x8];                       // 28
    Struct_140c7c7f0_aabb cachedAabb;               // 30
};
static_assert(offsetof(Struct_140c7c7f0_bvTreeAgent, cachedAabb) == 0x30, "Struct_140c7c7f0_bvTreeAgent layout");

typedef Struct_140c7c7f0_cdBody CdBody;
typedef Struct_140c7c7f0_entry Entry;
typedef Struct_140c7c7f0_entryArray EntryArray;
typedef Struct_140c7c7f0_processInput ProcessInput;
typedef Struct_140c7c7f0_container Container;

constexpr int kInlineHits = 128;
}  // namespace

extern "C" char DAT_1420c8c00[];  // hkpBvTreeAgent::m_useAabbCaching  src: GUESS (confidence: medium)
extern "C" char DAT_1432738fd[];  // hkpBvTreeAgent::m_useFastUpdate  src: GUESS (confidence: medium)

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* aTb, const __m128* worldFromA, const __m128* worldFromB);  // 140aa4460: hkTransform::setMulInverseMul
extern "C" void hkMemUtil_MemMove(void* destination, const void* source, int bytes);  // 140aaaa10: memmove
extern "C" void hkAlgorithm_quickSortRecursive_354b0(unsigned int* keys, int first, int last, unsigned char less);  // 140c354b0: hkAlgorithm::quickSortRecursive
extern "C" Struct_140c7c7f0_agent* GetGlobal_3cbe0();  // 140b3cbe0: hkpNullAgent::getNullAgent

namespace {
// The agent for a new child: the dispatcher's agent for the two shape types, if the filter lets the pair collide.
__forceinline Struct_140c7c7f0_agent* CreateAgent(const unsigned int* key, CdBody& child, const Container* container, const CdBody* bodyA,
                                                  const CdBody* bodyB, const ProcessInput* input, void* contactMgr, void* shapeBuffer) {
    const unsigned int childKey = *key;
    child.shape = const_cast<Container*>(container)->getChildShape(childKey, shapeBuffer);
    child.shapeKey = childKey;
    bool enabled;
    if (*input->filter->shapeCollectionFilter.isCollisionEnabled(&enabled, input, bodyA, bodyB, container, *key)) {
        Struct_140c7c7f0_dispatcher* dispatcher = input->dispatcher;
        const unsigned char(*types)[32] = input->createPredictiveAgents ? dispatcher->agent2TypesPred : dispatcher->agent2Types;
        const unsigned char agentType = types[bodyA->shape->type][child.shape->type];
        return dispatcher->agent2Func[agentType].createFunc(bodyA, &child, input, contactMgr);
    }
    return GetGlobal_3cbe0();
}

// ~hkArray of the hits
__forceinline void FreeHits(Struct_140c7c7f0_hitArray& hits) {
    hits.size = 0;
    if (hits.capacityAndFlags >= 0)
        havok::ContainerHeap()->bufFree(hits.data, (hits.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(unsigned int));
}
}  // namespace

extern "C" void sub_140c7c7f0(Struct_140c7c7f0_bvTreeAgent* self /* src: GUESS (high) */, const CdBody* bodyA /* src: HAVOK_SDK */,
                              const CdBody* bodyB /* src: HAVOK_SDK */, const ProcessInput* input /* src: HAVOK_SDK */,
                              Struct_140c7c7f0_processOutput* output /* src: HAVOK_SDK */) {
    using namespace hksimd;
    havok::MarkTimeList("LtBvTree", "StQueryTree");

    // hkInplaceArray<hkpShapeKey, 128>
    unsigned int hitStorage[kInlineHits];
    Struct_140c7c7f0_hitArray hits;
    hits.data = hitStorage;
    Struct_140c7c7f0_constraintOwner* const constraintOwner = output->constraintOwner;
    hits.size = 0;
    hits.capacityAndFlags = havok::kArrayDontFree | kInlineHits;

    alignas(16) __m128 bTa[4];
    hkTransform_setMulInverseMul_a4460(bTa, bodyB->motion->transform, bodyA->motion->transform);

    // how far the bodies move in this step, in the tree's space
    const Struct_140c7c7f0_motion* motionA = bodyA->motion;
    const Struct_140c7c7f0_motion* motionB = bodyB->motion;
    const float scaleA = input->deltaTime * W(motionA->centerOfMass1);
    const float scaleB = input->deltaTime * W(motionB->centerOfMass1);
    const __m128 movedA = _mm_mul_ps(_mm_sub_ps(motionA->centerOfMass0, motionA->centerOfMass1), _mm_set1_ps(scaleA));
    const __m128 movedB = _mm_mul_ps(_mm_sub_ps(motionB->centerOfMass1, motionB->centerOfMass0), _mm_set1_ps(scaleB));
    const float turned = scaleB * W(motionB->deltaAngle) * motionB->objectRadius + scaleA * W(motionA->deltaAngle) * motionA->objectRadius;
    alignas(16) float timInfo[4];
    _mm_store_ps(timInfo, _mm_add_ps(movedA, movedB));
    timInfo[3] = turned;

    Struct_140c7c7f0_aabb* const cache = DAT_1420c8c00[0] ? &self->cachedAabb : nullptr;
    __m128 linear = RotateInverse(motionB->transform, _mm_load_ps(timInfo));
    const float halfTolerance = 0.5f;
    alignas(16) Struct_140c7c7f0_aabb aabb;
    __m128 extent;
    if (input->collisionQualityInfo->useContinuousPhysics) {
        const float swingB = W(motionB->deltaAngle) * W(motionB->deltaAngle) * motionB->objectRadius;
        bodyA->shape->getAabb(bTa,
                              (W(motionB->deltaAngle) + W(motionA->deltaAngle)) * motionA->objectRadius + swingB +
                                  input->tolerance * halfTolerance,
                              &aabb);
        const Struct_140c7c7f0_motion* treeMotion = bodyB->motion;
        const __m128 radius = _mm_set1_ps(input->tolerance * halfTolerance + motionA->objectRadius + swingB);
        const __m128 center = RotateInverse(treeMotion->transform, _mm_sub_ps(motionA->centerOfMass1, treeMotion->transform[3]));
        __m128 low = _mm_max_ps(aabb.min, _mm_sub_ps(center, radius));
        __m128 high = _mm_min_ps(aabb.max, _mm_add_ps(center, radius));
        aabb.min = low;
        aabb.max = high;
        extent = _mm_sub_ps(high, low);
        if (!(0.0f >= W(motionB->deltaAngle))) {
            const __m128 arm = _mm_sub_ps(center, motionB->centerOfMassLocal);
            linear = _mm_add_ps(linear, _mm_mul_ps(Cross(arm, motionB->deltaAngle),
                                                   _mm_set1_ps(W(motionB->centerOfMass1) * input->deltaTime)));
        }
        aabb.min = _mm_add_ps(low, _mm_min_ps(_mm_setzero_ps(), linear));
        aabb.max = _mm_add_ps(high, _mm_max_ps(_mm_setzero_ps(), linear));
    } else {
        bodyA->shape->getAabb(bTa, input->tolerance * halfTolerance, &aabb);
        extent = _mm_sub_ps(aabb.max, aabb.min);
    }

    bool query = true;
    if (cache) {
        const __m128 inside = _mm_and_ps(_mm_cmple_ps(aabb.max, cache->max), _mm_cmple_ps(cache->min, aabb.min));
        if ((_mm_movemask_ps(inside) & 7) == 7) {
            query = false;  // the children are those of the last step
        } else {
            // a larger box, so that the next steps can use it
            const __m128 tolerance = _mm_set1_ps(input->tolerance * halfTolerance);
            const __m128 margin = _mm_mul_ps(_mm_set1_ps(0.4f), extent);
            const __m128 ahead = _mm_set1_ps(-2.0f);
            const __m128 low = _mm_add_ps(_mm_sub_ps(aabb.min, tolerance),
                                          _mm_max_ps(_mm_mul_ps(_mm_max_ps(_mm_setzero_ps(), linear), ahead), Negate(margin)));
            const __m128 high = _mm_add_ps(_mm_add_ps(aabb.max, tolerance),
                                           _mm_min_ps(_mm_mul_ps(_mm_min_ps(_mm_setzero_ps(), linear), ahead), margin));
            aabb.min = low;
            cache->min = low;
            aabb.max = high;
            cache->max = high;
        }
    }

    if (query) {
        bodyB->shape->queryAabb(&aabb, &hits);
        const Container* container = bodyB->shape->getContainer();
        CdBody child;
        child.motion = bodyB->motion;
        child.parent = bodyB;
        alignas(16) unsigned char shapeBuffer[0x200];  // hkpShapeBuffer
        EntryArray& partners = self->collisionPartners;

        if (DAT_1432738fd[0]) {
            // in place: drop the agents of children that are gone ...
            void* const contactMgr = self->contactMgr;
            Entry* entry = partners.data;
            Entry* end = entry + partners.size;
            const unsigned int* hit = hits.data;
            const unsigned int* hitsEnd = hits.data + hits.size;
            for (; entry != end; ++entry) {
                if (hit != hitsEnd && entry->key == *hit) {
                    ++hit;
                    continue;
                }
                hit = hits.data;
                while (hit != hitsEnd && *hit != entry->key)
                    ++hit;
                if (hit != hitsEnd) {
                    ++hit;
                    continue;
                }
                entry->agent->cleanup(constraintOwner);
                // removeAtAndCopy
                --partners.size;
                const int index = (int)(entry - partners.data);
                unsigned long long* word = (unsigned long long*)(partners.data + index);
                const int bytes = (partners.size - index) * (int)sizeof(Entry);
                for (int done = 0; done < bytes; done += 8, ++word)
                    *word = word[2];
                --entry;
                --end;
            }
            // ... and add agents for the new ones, at the place of their hit
            if (hits.size != partners.size) {
                Entry* place = partners.data;
                Entry* placesEnd = place + partners.size;
                const unsigned int* newHit = hits.data;
                const unsigned int* newHitsEnd = hits.data + hits.size;
                for (; newHit != newHitsEnd; ++newHit, ++place) {
                    if (place != placesEnd && place->key == *newHit)
                        continue;
                    const int count = partners.size;
                    const int newSize = count + 1;
                    const int index = (int)(newHit - hits.data);
                    const int capacity = partners.capacityAndFlags & havok::kArrayCapacityMask;
                    if (newSize > capacity)
                        hkArrayUtil_reserve(havok::ContainerHeap(), &partners, newSize < 2 * capacity ? 2 * capacity : newSize, sizeof(Entry));
                    hkMemUtil_MemMove(partners.data + index + 1, partners.data + index, (count - index) * (int)sizeof(Entry));
                    partners.size = newSize;
                    place = partners.data + index;
                    place->agent = CreateAgent(newHit, child, container, bodyA, bodyB, input, contactMgr, shapeBuffer);
                    place->key = *newHit;
                    placesEnd = partners.data + partners.size;
                }
            }
        } else {
            // a new list from the sorted hits: keep the agents of children still touched, in the order of the keys
            if (hits.size > 1)
                hkAlgorithm_quickSortRecursive_354b0(hits.data, 0, hits.size - 1, 0);
            const int count = hits.size;
            void* const contactMgr = self->contactMgr;
            Entry* entry = partners.data;
            Entry* const end = entry + partners.size;
            const unsigned int* hit = hits.data;
            const unsigned int* const hitsEnd = hits.data + count;

            // hkLocalArray<hkpBvAgentEntryInfo> newList(count); newList.setSize(count)
            EntryArray newList;
            newList.data = nullptr;
            newList.size = 0;
            newList.capacityAndFlags = havok::kArrayDontFree;
            const int stackBytes = havok::RoundUp(count * (int)sizeof(Entry), 128);
            newList.data = count ? (Entry*)havok::StackAlloc(stackBytes) : nullptr;
            newList.capacityAndFlags = count | havok::kArrayDontFree;
            Entry* const stackBlock = newList.data;
            const int capacity = newList.capacityAndFlags & havok::kArrayCapacityMask;
            if (capacity < count)
                hkArrayUtil_reserve(havok::ContainerHeap(), &newList, count < 2 * capacity ? 2 * capacity : count, sizeof(Entry));
            newList.size = count;

            Entry* out = newList.data;
            while (entry != end) {
                if (hit == hitsEnd) {
                    for (; entry != end; ++entry)
                        if (entry->agent)
                            entry->agent->cleanup(constraintOwner);
                    break;
                }
                const unsigned int key = *hit;
                if (key == entry->key) {
                    *out = *entry;
                    ++entry;
                    ++out;
                    ++hit;
                } else if (key >= entry->key) {
                    if (entry->agent)
                        entry->agent->cleanup(constraintOwner);
                    ++entry;
                } else {
                    out->agent = CreateAgent(hit, child, container, bodyA, bodyB, input, contactMgr, shapeBuffer);
                    out->key = *hit;
                    ++out;
                    ++hit;
                }
            }
            for (; hit < hitsEnd; ++hit, ++out) {
                out->agent = CreateAgent(hit, child, container, bodyA, bodyB, input, contactMgr, shapeBuffer);
                out->key = *hit;
            }

            // partners = newList
            const int newSize = newList.size;
            const int common = newSize > partners.size ? partners.size : newSize;
            const int partnerCapacity = partners.capacityAndFlags & havok::kArrayCapacityMask;
            if (partnerCapacity < newSize)
                hkArrayUtil_reserve(havok::ContainerHeap(), &partners, newSize < 2 * partnerCapacity ? 2 * partnerCapacity : newSize,
                                    sizeof(Entry));
            for (int i = 0; i < common; ++i)
                partners.data[i] = newList.data[i];
            const Entry* source = newList.data + common;
            Entry* target = partners.data + common;
            for (long long left = newSize - common; left > 0; --left, ++source, ++target)
                if (target)
                    *target = *source;
            partners.size = newSize;

            // ~hkLocalArray, then ~hkArray
            if (stackBlock == newList.data)
                newList.size = 0;
            havok::StackFree(stackBlock, stackBytes);
            newList.size = 0;
            if (newList.capacityAndFlags >= 0)
                havok::ContainerHeap()->bufFree(newList.data, (newList.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(Entry));
        }
    }
    FreeHits(hits);

    // every child agent processes its collision
    const Entry* entry = self->collisionPartners.data;
    const Entry* const end = entry + self->collisionPartners.size;
    CdBody child;
    child.parent = bodyB;
    child.motion = bodyB->motion;
    havok::MarkNextPart("StNarrowPhase");
    Container* container = bodyB->shape->getContainer();
    alignas(16) unsigned char shapeBuffer[0x200];  // hkpShapeBuffer
    for (; entry != end; ++entry) {
        child.shape = container->getChildShape(entry->key, shapeBuffer);
        child.shapeKey = entry->key;
        entry->agent->processCollision(bodyA, &child, input, output);
    }
    havok::MarkTimeListEnd();
}
