// bhkRagdollController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollController.h
#include "types/NiAVObject.h"
#include "types/Struct_14106c040.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/bhkRagdollController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "game_memory.h"
#include "havok_object.h"
#include "ref_release.h"
#include "types/_nested.h"
#include <math.h>
#include "havok_simd.h"
#include "types/_hk.h"
#include "types/hkpWorldRayCastInput.h"
#include "types/hkpWorldRayCastOutput.h"
#include "global_names.h"  // global names

namespace {
// Struct_14106c040_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106c040_subObj {
    unsigned char _pad_0[0x10];
    unsigned char boneCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14106c040_subObj) == 0x18, "Struct_14106c040_subObj layout");
}

namespace {
// Struct_14106c040_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106c040_this {
    unsigned char _pad_0[0x20];
    float translation;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float rotation;  // 30  src: GUESS (low)
    unsigned char _pad_34[0xC];
    float scale;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x7C];
    float unkC0;  // C0
    unsigned char _pad_C4[0xC];
    float unkD0;  // D0
    unsigned char _pad_D4[0xC];
    float unkE0;  // E0
};
static_assert(sizeof(Struct_14106c040_this) == 0xE4, "Struct_14106c040_this layout");
}

namespace {
// Struct_14106c040_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106c040_v20 {
    unsigned char _pad_0[0x900];
    unsigned long long nextBlock;  // 900  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106c040_v20) == 0x908, "Struct_14106c040_v20 layout");
}

namespace {
// Struct_14106c040_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106c040_v25 {
    unsigned char _pad_0[0x900];
    unsigned long long poolLeftNext;  // 900  src: GUESS (low)
};
static_assert(sizeof(Struct_14106c040_v25) == 0x908, "Struct_14106c040_v25 layout");
}

// Opaque_14106c040_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106c040_child;

// Opaque_14106c040_root: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106c040_root;

namespace {
// Struct_14106c040_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106c040_info {
    unsigned char _pad_0[0x160];
    unsigned char motionIndex;  // 160  src: GUESS (low)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_14106c040_info) == 0x168, "Struct_14106c040_info layout");
}
namespace {
struct Node1402fa190 {
    char pad[0x10];
    char* p10;
};

struct ScrapHeapObj {
    char* heap;
    uint64_t v31;
    uint64_t* v32;
    uint64_t v33;
    uint64_t v34_lo;
    uint64_t v34_hi;
    uint64_t v35;
    uint32_t v36;
    uint32_t pad;
};

struct PairArg {
    void* first;
    void* second;
};

struct FloatIntPair {
    float f;
    uint32_t i;
};

struct EHGuard {
    void* p;
    ~EHGuard() {}
};
}
// namespace
using u64 = uint64_t;
extern "C" char vtbl_141a82090[];
extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba510;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419ba810;
extern "C" volatile long DAT_143337758;
extern "C" volatile long DAT_14333775c;
extern "C" Node1402fa190* bhkCollisionObject_func(char* self);
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void** MemoryManager_GetThreadScrapHeap_e3f00(void** out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" bool bhkWorld_SetMotion(void* obj, int value, unsigned char b, char force, unsigned char extra);  // 14104cb90
extern "C" long long NiNode_FindCollisionObject(char* self);  // 141052030
extern "C" __int64 SetCollisionEnabledRecursive(unsigned char enable, void* obj);  // 141052750
extern "C" int sub_14107a2a0(void* obj, void* ctx);
extern "C" void ResetPose(void* root, void* pose, unsigned char enable, unsigned int motionType);  // 14107c220
extern "C" void bhkRagdollController_dtor_6c670(void* p);  // 14106c670
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* vtbl_1418e9d00[];
extern "C" clib::BSTScatterTableBody DAT_1420d1e78;
extern "C" clib::BSTScatterTableBody DAT_1420d1f50;
extern "C" void hkaRagdollRigidBodyController_dtor(void* self);  // 140bf0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* array);  // 140ce0f30
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned int* hash, const char* name, int unk2);  // 140ce2240
extern "C" bool sub_141079790(clib::BSTScatterTableBody* table, void* entries, unsigned int hash, const char* const* key, void* functor);
extern "C" bool sub_141079900(clib::BSTScatterTableBody* table, void* entries, unsigned int hash, const char* const* key, void* functor);
extern "C" void* Obj14107b2e0_dtor(void* self, unsigned int flags);
// a deleting destructor
namespace {
const unsigned int kAllocationTag = 0x36;

typedef clib::hkArrayOf<void> Array;

struct Entry {
    const char* name;
    NiRefObject* value;
    Entry* next;
};
static_assert(sizeof(Entry) == 0x18, "Entry layout");

struct SharedPointer {  // BSTSmartPointer
    NiRefObject* object;

    __forceinline SharedPointer() : object(nullptr) {}
    __forceinline ~SharedPointer() {
        if (object)
            refs::Release(object);
    }
    __forceinline void Set(NiRefObject* other) {
        NiRefObject* old = object;
        if (old == other)
            return;
        if (other)
            _InterlockedIncrement((volatile long*)&other->_refCount);
        object = other;
        if (old)
            refs::Release(old);
    }
    __forceinline void Reset() {
        if (NiRefObject* old = object) {
            object = nullptr;
            refs::Release(old);
        }
    }
    // The table holds the other reference.
    __forceinline bool IsLastUser() const { return object && object->_refCount == 2; }
};

struct Bone {
    void* reference;  // 00  // src: GUESS (confidence: medium) (a counted Havok object)
    unsigned char unk08[0xC8];
};

// bhkRagdollController; src: SHAPE
// field names: those of bhkRagdollController at the same offsets
struct Struct_14106c670_controller {
    const void* vtable;                 // 00
    unsigned char unk08[0x48];          // 08
    void* ragdollInstance;                        // 50  a counted Havok object
    void* rigidBodyController;                        // 58
    void* unk60;                        // 60
    unsigned char rootNode[0x10];          // 68  src: GUESS (low) (field of bhkRagdollController)
    void* animationPose;                        // 78
    unsigned char unk80[8];             // 80
    Array boneTransforms;                        // 88
    Array* transformArray;                       // 98  src: GUESS (low)
    clib::BSTArray<void> boneNodes;         // A0
    unsigned char unkB8[0x218];         // B8
    Array bones;                        // 2D0  // src: GUESS (confidence: low)
    unsigned char unk2E0[0x10];         // 2E0
    Array* unk2F0;                      // 2F0
    clib::BSFixedString firstName;      // 2F8
    SharedPointer firstShared;          // 300
    unsigned char unk308[0x48];         // 308
    clib::BSFixedString secondName;     // 350
    SharedPointer secondShared;         // 358

    __forceinline Struct_14106c670_controller() = delete;
};
static_assert(sizeof(Struct_14106c670_controller) == 0x360, "Struct_14106c670_controller layout");

struct TakeValue {  // what the table calls with the entry that it removes
    SharedPointer* result;
};

__forceinline const Entry* Find(const clib::BSTScatterTableBody& table, const char* name) {
    unsigned int hash;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    if (!table.entries)
        return nullptr;
    const Entry* entry = (const Entry*)table.entries + (hash & (table.capacity - 1));
    if (!entry->next)
        return nullptr;
    while (entry->name != name) {
        entry = entry->next;
        if (entry == table.sentinel)
            return nullptr;
    }
    return entry;
}

template <class RemoveEntry>
__forceinline void Remove(clib::BSTScatterTableBody& table, const char* name, RemoveEntry removeEntry) {
    SharedPointer removed;
    unsigned int hash;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    TakeValue take = {&removed};
    removeEntry(&table, table.entries, hash, &name, &take);
}

template <int kElementBytes>
__forceinline void DeleteArray(Array* array) {
    if (!array)
        return;
    havok::FreeArray<kElementBytes>(*array);
    havok::ThreadRouter()->heap->blockFree(array, sizeof(Array));
}

struct ArrayWithRoom : Array {  // hkInplaceArray
    unsigned char local[0x20];
};

__forceinline void FreeBones(Array& bones) {
    for (int i = 0, count = bones.size; i < count; ++i)
        hkReferencedObject_RemoveReference(((Bone*)bones.items)[i].reference);
    bones.size = 0;
}
}
struct bhkCollisionFilter;
struct bhkWorld;
struct hkpCachingShapePhantom;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter* self, int layer, unsigned long long mask);  // 14107cb70
extern "C" void bhkWorld_LockForRead(bhkWorld* self);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(bhkWorld* self);  // 14104fcc0
extern "C" clib::hkQsTransformf* hkaPose_calculateBoneModelSpace(void* pose, int bone);  // 140aa0650
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const void* point);  // 140aa7390
// 140aa7390: hkVector4::setTransformedPos
namespace {
using namespace hksimd;

const float kNoHit = -1.0f;
const float kSameRay = 0.01f;  // how far the ends may move for the last answer to count
const float kSteepNormal = 0.2f;  // src: GUESS (confidence: medium) (up of the root bone tilted)
const float kStepHeight = 2.0f;  // src: GUESS (confidence: medium)
const int kLayer = 0x2B;  // src: GUESS (confidence: medium) (a collision layer of rays of the ragdoll)
const unsigned long long kLayerMask = 0x10002200E;
const unsigned char kModelDirty = 2;  // hkaPose::F_BONE_MODEL_DIRTY

struct CachedRay {
    clib::hkVector4f from;              // 00
    clib::hkVector4f to;                // 10
    clib::hkVector4f normal;            // 20
    float fraction;                     // 30  kNoHit: nothing was hit
    unsigned char _pad_34[0xC];
};
static_assert(sizeof(CachedRay) == 0x40, "CachedRay layout");

struct CachedLimb {  // src: GUESS (confidence: medium) (one per foot or hand, with up to three rays)
    void* unk00;
    unsigned char unk08[8];
    CachedRay rays[3];  // 10
};
static_assert(sizeof(CachedLimb) == 0xD0, "CachedLimb layout");

// hkaPose; src: HAVOK_SDK (hkaPose: m_modelPose at 18, m_boneFlags at 28), SHAPE (the rest)
struct Struct_141071ad0_pose {
    unsigned char unk00[0x18];
    clib::hkQsTransformf* modelPose;  // 18
    unsigned char unk20[8];
    unsigned char* boneFlags;  // 28
};
static_assert(sizeof(Struct_141071ad0_pose) == 0x30, "Struct_141071ad0_pose layout");

// the world of the ragdoll: hkaRagdollInstance -> first rigid body -> hkpWorld -> bhkWorld; src: SHAPE
struct Struct_141071ad0_world {
    unsigned char unk000[0x430];
    bhkWorld* userData;  // 430
};
struct Struct_141071ad0_body {
    unsigned char unk00[0x10];
    Struct_141071ad0_world* world;  // 10
};
struct Struct_141071ad0_ragdoll {
    unsigned char unk00[0x10];
    Struct_141071ad0_body** rigidBodies;  // 10
};

// bhkRagdollController; src: SHAPE
struct Struct_141071ad0_controller {
    unsigned char unk000[0x20];
    clib::hkQsTransformf worldFromModel;  // 20
    Struct_141071ad0_ragdoll* ragdoll;    // 50
    unsigned char unk058[0x18];
    unsigned int collisionGroup;  // 70  // src: GUESS (confidence: medium)
    unsigned int _pad_74;
    Struct_141071ad0_pose* pose;        // 78
    hkpCachingShapePhantom* phantom;    // 80
    unsigned char unk088[0x248];
    clib::hkArrayOf<CachedLimb> limbs;  // 2D0
    unsigned short ray;                 // 2E0  // src: GUESS (confidence: medium) (the ray of the limb that is asked now)
    unsigned short limb;                // 2E2
    unsigned char unk2E4[0x98];
    bool keepNormal;  // 37C  // src: GUESS (confidence: low)
    unsigned char unk37D[8];
    bool usePhantom;  // 385  // src: GUESS (confidence: medium)
    unsigned char unk386[0xA];
};
static_assert(sizeof(Struct_141071ad0_controller) == 0x390, "Struct_141071ad0_controller layout");

// bhkPickData; src: COMMONLIB (name and members)
struct PickData {
    hkpWorldRayCastInput rayInput;      // 00
    hkpWorldRayCastOutput rayOutput;    // 30
    clib::hkVector4f ray;               // 90
    void* collectors[4];                // A0
    bool unkC0;                         // C0
    unsigned char _pad_C1[0xF];
};
static_assert(sizeof(PickData) == 0xD0, "PickData layout");

__forceinline void Clear(hkpWorldRayCastOutput& output) {
    output.hitFraction = 1.0f;
    output.extraInfo = -1;
    output.shapeKey = 0xFFFFFFFF;
    output.shapeKeyIndex = 0;
    output.shapeKeys[0] = 0xFFFFFFFF;
    output.rootCollidable = nullptr;
}

__forceinline void SetRay(hkpWorldRayCastInput& input, unsigned int filterInfo, const clib::hkVector4f& from, const clib::hkVector4f& to) {
    input.enableShapeCollectionFilter = false;
    input.filterInfo = filterInfo;
    input.from = from;
    input.to = to;
}

extern "C" void hkpCachingShapePhantomRay_castRay_96bd0(hkpCachingShapePhantom* self, const hkpWorldRayCastInput* input, hkpWorldRayCastOutput* output);  // 141096bd0: hkpCachingShapePhantom::castRay

__forceinline CachedRay& CurrentRay(Struct_141071ad0_controller* self) { return self->limbs.items[self->limb].rays[self->ray]; }

__forceinline bool Near(const clib::hkVector4f& a, const clib::hkVector4f& b) {
    return (_mm_movemask_ps(_mm_cmple_ps(Abs(_mm_sub_ps(Vec(a), Vec(b))), _mm_set1_ps(kSameRay))) & 7) == 7;
}

__forceinline __m128 Lerp(__m128 from, __m128 to, float fraction) {
    const __m128 t = _mm_set1_ps(fraction);
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), t), from), _mm_mul_ps(to, t));
}

__forceinline bhkWorld* WorldOf(const Struct_141071ad0_controller* self) {
    Struct_141071ad0_ragdoll* ragdoll = self->ragdoll;
    if (!ragdoll)
        return nullptr;
    Struct_141071ad0_body* body = ragdoll->rigidBodies[0];
    if (!body || !body->world)
        return nullptr;
    return body->world->userData;
}

__forceinline const clib::hkQsTransformf& RootBone(Struct_141071ad0_pose* pose) {
    if (pose->boneFlags[0] & kModelDirty)
        return *hkaPose_calculateBoneModelSpace(pose, 0);
    return pose->modelPose[0];
}

__forceinline __m128 Normalized3(__m128 v) {
    const __m128 product = _mm_mul_ps(v, v);
    const float length = Z(product) + (Y(product) + X(product));
    return _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(length)), v);
}

// A cast that hits sets the fraction and the normal.
__forceinline bool CastInWorld(Struct_141071ad0_controller* self, unsigned int filterInfo, const clib::hkVector4f& from, const clib::hkVector4f& to,
                               float& fraction, __m128& normal) {
    PickData pick;  // src: GUESS (high)
    pick.rayInput.enableShapeCollectionFilter = false;
    Clear(pick.rayOutput);
    pick.collectors[0] = pick.collectors[1] = pick.collectors[2] = pick.collectors[3] = nullptr;
    pick.unkC0 = false;
    pick.rayInput.filterInfo = filterInfo;
    pick.rayInput.from = from;
    Vec(pick.ray) = _mm_setzero_ps();
    pick.rayInput.to = to;
    bhkWorld* world = WorldOf(self);  // src: GUESS (high)
    if (!((bool (*)(bhkWorld*, PickData*))(*(void***)world)[0x33])(world, &pick))
        return false;
    fraction = pick.rayOutput.hitFraction;
    normal = Vec(pick.rayOutput.normal);
    return true;
}

__forceinline bool CastInPhantom(Struct_141071ad0_controller* self, unsigned int filterInfo, const clib::hkVector4f& from, const clib::hkVector4f& to,
                                 float& fraction, __m128& normal) {
    if (!self->phantom)
        return false;
    hkpWorldRayCastInput input;  // src: GUESS (high)
    hkpWorldRayCastOutput output;  // src: GUESS (high)
    input.enableShapeCollectionFilter = false;
    Clear(output);
    SetRay(input, filterInfo, from, to);
    Struct_141071ad0_world* havokWorld = nullptr;  // src: GUESS (high)
    if (bhkWorld* world = WorldOf(self)) {
        havokWorld = ((Struct_141071ad0_world * (*)(bhkWorld*))(*(void***)world)[0x28])(world);
        if (havokWorld && havokWorld->userData)
            bhkWorld_LockForRead(havokWorld->userData);
    }
    hkpCachingShapePhantomRay_castRay_96bd0(self->phantom, &input, &output);
    if (havokWorld && havokWorld->userData)
        bhkWorld_UnlockForRead(havokWorld->userData);
    if (!output.rootCollidable)
        return false;
    fraction = output.hitFraction;
    normal = Vec(output.normal);
    return true;
}
}
extern "C" void hkQuaternion_RotatePointAboutAxis(void* result, void* transform, void* point);  // 140aa7430
extern "C" bool* hkaTwoJointsIkSolver_solve(void* result, const void* setup, void* pose);  // 140aa0a10
extern "C" const float DAT_1420d1cf8;
// how much of the way a weight goes in one step
namespace {
struct Setup {  // hkaTwoJointsIkSolver::Setup  names src: HAVOK_SDK (hkaTwoJointsIkSolver.h)
    short firstJointIdx = -1;
    short secondJointIdx = -1;
    short endBoneIdx = -1;
    short firstJointTwistIdx = -1;
    short secondJointTwistIdx = -1;
    __m128 hingeAxisLS;                 // 10
    float cosineMaxHingeAngle = -1.0f;  // 20
    float cosineMinHingeAngle = 1.0f;
    float maxHingeStep = 0.0f;          // 28  src: GUESS (medium) (not in the library)
    float firstJointIkGain;             // 2C
    float secondJointIkGain;
    float endJointIkGain = 1.0f;
    __m128 endTargetMS;  // 40
    __m128 endTargetRotationMS;
    __m128 endBoneOffsetLS;
    __m128 endBoneRotationOffsetLS;
    bool enforceEndPosition = true;  // 80
    bool enforceEndRotation = false;
};
static_assert(sizeof(Setup) == 0x90, "hkaTwoJointsIkSolver::Setup layout");

struct Body {  // src: SHAPE
    unsigned char _pad_0[0xA0];
    float position[3];  // A0
};
struct Limb {  // src: SHAPE
    const Body* body;                   // 00
    float rate;                         // 08  src: GUESS (medium)
    float weight;                       // 0C  src: GUESS (high)
    float position[4];                  // 10
    float direction[4];                 // 20
    bool isActive;                      // 30  src: GUESS (high)
    bool isEnding;                      // 31  src: GUESS (high)
    unsigned char _pad_32[0xE];
};
static_assert(sizeof(Limb) == 0x40, "limb layout");
struct LimbBones {
    short first, second, end;
};
struct Controller {  // bhkRagdollController  src: SHAPE
    unsigned char _pad_0[0x78];
    void* pose;  // 78
    unsigned char _pad_80[0x1C0];
    Limb limbs[2];                      // 240
    LimbBones bones[2];                 // 2C0
    unsigned char _pad_2CC[0xBC];
    bool hasLimbs;  // 388  src: GUESS (medium)
};
static_assert(sizeof(Controller) == 0x390, "controller prefix layout");
}

// sub_14106c040  name: bhkRagdollController::bhkRagdollController  // src: LE_MAP (??0bhkRagdollController@@QAE@PAVNiAVObject@@0PBD@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14106c040: bhkRagdollController constructor
bhkRagdollController* bhkRagdollController::Construct_14106c040(NiNode* source /* src: GUESS (low) */, void* actor /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(14106c040);
    EHGuard eh = {((char*)this)};
    (void)eh;

    *(void**)this = vtbl_141a82090;
    this->unk08 = 0;
    this->unk0C = 0;
    this->unk10 = 2;

    __m128 zero = _mm_setzero_ps();
    _mm_storeu_ps(&((Struct_14106c040_this*)this)->translation, zero);
    _mm_storeu_ps(&((Struct_14106c040_this*)this)->rotation, kVec4_0_0_0_1_copy2);
    __m128 unitVec = kVec4_1;
    _mm_storeu_ps(&((Struct_14106c040_this*)this)->scale, unitVec);

    this->ragdollInstance = nullptr;
    this->rigidBodyController = 0;
    this->unk60 = 0;
    this->rootNode = 0;
    this->unk70 = 0;
    this->animationPose = 0;
    this->unk80 = nullptr;
    this->boneTransforms = 0;
    this->boneTransformCount = 0;
    this->boneTransformCapacity = 0x80000000;
    this->unk98 = 0;

    Struct_14106c040_subObj* subObj = (Struct_14106c040_subObj*)&this->boneNodes[0];
    BSTArrayHeapAllocator_ctor((char*)subObj);
    BSTArrayBase_ctor((char*)&subObj->boneCount);

    _mm_storeu_ps(&((Struct_14106c040_this*)this)->unkC0, kVec4_0_0_0_1_copy3);
    _mm_storeu_ps(&((Struct_14106c040_this*)this)->unkD0, kVec4_Zero_copy2);
    _mm_storeu_ps(&((Struct_14106c040_this*)this)->unkE0, kVec4_Zero_copy2);

    this->unk190 = 0;
    this->unk194 = 0xFFFFFFFF;
    _mm_storeu_ps((float*)&this->unk200, zero);
    _mm_storeu_ps((float*)&this->unk210, kVec4_0_0_0_1_copy2);
    _mm_storeu_ps((float*)&this->unk220, unitVec);

    this->unk230 = 0;
    this->unk23C = 0;
    this->unk2CC = 0;
    this->footIkLegs = 0;
    this->footIkLegCount = 0;
    this->unk2DC = 0x80000000;
    *(uint64_t*)&this->unk2E0 = 0;
    this->unk2E8 = 0;
    this->unk2F0 = 0;
    this->unk2F8 = 0;
    this->unk300 = 0;
    this->unk308 = 0xFFFFFFFF;
    this->unk310 = 0;
    this->unk318 = 0;
    this->lastRootPositionX = 0;
    this->lastRootPositionZ = 0;
    this->unk32C = 0x41A00000;
    this->unk330 = 0x461C4000;
    this->unk334 = 0xFFFFFFFF;
    this->poseBlendWeight = 0x3F800000;
    this->unk340 = 0;
    this->shareDataName = 0;
    this->shareData = 0;
    this->feedbackStartTime = 0;
    this->feedbackDuration = 0;
    this->unk370 = 0;
    this->isRagdollEnabled = 0;
    *(uint64_t*)&this->unk37C = 0x10100;
    *(uint64_t*)&this->unk384 = 0x100;
    *(uint64_t*)&this->unk38C = 0;
    this->isFullyDynamic = 0x100;
    this->unk396 = 0;

    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    if (g_bhkRagdollController_ctor_6c040_data == (long)tid) {
        _InterlockedIncrement(&g_bhkRagdollController_ctor_6c040_int);
    } else {
        uint32_t spin = 0;
        if (_InterlockedCompareExchange(&g_bhkRagdollController_ctor_6c040_int, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_bhkRagdollController_ctor_6c040_int, 1, 0) != 0) {
            spin_loop:
                ++spin;
                for (DWORD sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (_InterlockedCompareExchange(&g_bhkRagdollController_ctor_6c040_int, 1, 0) == 0)
                        break;
                    if (spin < 0x2710)
                        goto spin_loop;
                }
            }
            _mm_lfence();
        }
        g_bhkRagdollController_ctor_6c040_data = (long)tid;
        _mm_sfence();
    }

    this->unk271 = 0;
    this->unk2B1 = 0;
    this->unk138 = 0xFFFFFFFF;
    this->unkF8 = 0x3F860A92;
    _mm_storeu_ps((float*)&this->unk100, zero);
    _mm_storeu_ps((float*)&this->unk110, zero);
    this->unk13C = 1;
    _mm_storeu_ps((float*)&this->unk120, kVec4_0_0_0_1_copy2);
    this->unk130 = 0;

    this->unk188 = 0xFFFFFFFF;
    this->unk148 = 0x3F860A92;
    _mm_storeu_ps((float*)&this->unk150, zero);
    _mm_storeu_ps((float*)&this->unk160, zero);
    this->unk18C = 1;
    _mm_storeu_ps((float*)&this->unk170, kVec4_0_0_0_1_copy2);
    this->unk180 = 0;

    _mm_storeu_ps((float*)&this->unk1A0, zero);
    _mm_storeu_ps((float*)&this->unk1B0, kVec4_0_0_0_1_copy2);
    _mm_storeu_ps((float*)&this->unk1C0, unitVec);
    _mm_storeu_ps((float*)&this->unk1D0, zero);
    _mm_storeu_ps((float*)&this->unk1E0, kVec4_0_0_0_1_copy2);
    _mm_storeu_ps((float*)&this->unk1F0, unitVec);

    // root: the object the vtable call on `source` yields; later passed to SetMotionType/Update
    Opaque_14106c040_root* root /* src: GUESS (medium) */ = (Opaque_14106c040_root*)(source ? (void***)source->AsNode() : nullptr);
    Opaque_14106c040_child* child /* src: GUESS (low) */ = (Opaque_14106c040_child*)(actor ? ((NiAVObject*)actor)->AsNode() : nullptr);

    unsigned char forceFlag /* src: GUESS (low) */ = 0;
    unsigned int motionIndex /* src: GUESS (low) */ = 0;

    ScrapHeapObj sh;
    MemoryManager_GetThreadScrapHeap_e3f00((void**)&sh.heap);
    sh.v31 = 0;
    sh.v32 = &sh.v31;
    sh.v33 = 0;
    sh.v34_lo = 0;
    sh.v34_hi = 0;
    sh.v35 = 0;
    sh.v36 = 0;

    if (root && child) {
        Struct_14106c040* node /* src: GUESS (medium) */ = (Struct_14106c040*)NiNode_FindCollisionObject((char*)root);
        if (node) {
            if ((node->unk18 & 0x60) == 0x20) {
                forceFlag = 1;
                SetCollisionEnabledRecursive(0, root);
            } else {
                forceFlag = 0;
            }
            Node1402fa190* wrapper /* src: GUESS (low) */ = bhkCollisionObject_func((char*)node);
            Struct_14106c040_info* info /* src: GUESS (low) */ = (Struct_14106c040_info*)wrapper->p10;
            if (info) {
                motionIndex = info->motionIndex;
                if (motionIndex == 4)
                    goto label_29;
            } else {
                motionIndex = 5;
            }
        } else {
            forceFlag = 0;
        }
        bhkWorld_SetMotion(root, 4, 1, 0, 1);
    label_29:
        PairArg pairArg;
        pairArg.first = root;
        pairArg.second = &sh.heap;
        char* boneNameBuf;
        BSFixedString_ctor_b0f90(&boneNameBuf, "Bip01 NonAccum");
        sub_14107a2a0(child, &pairArg);
        FloatIntPair updateArgs;
        updateArgs.f = 0.0f;
        updateArgs.i = 0;
        NiAVObject_Update((void**)root, &updateArgs);
        BSFixedString_Release((clib::BSFixedString*)&boneNameBuf);
    }

    this->Init(source, (const char*)extra);
    ResetPose(root, &sh.heap, forceFlag, motionIndex);

    uint32_t poolCount = sh.v36;
    Struct_14106c040_v20* poolHead = (Struct_14106c040_v20*)sh.v31;
    if (poolCount) {
        u64 poolOffset = sh.v35;
        do {
            poolOffset += 0x48;
            sh.v35 = poolOffset;
            if (poolOffset >= (uint64_t)&poolHead->nextBlock) {
                uint64_t poolNext = poolHead->nextBlock;
                if ((uint64_t)poolHead == sh.v33) {
                    sh.v34_hi = 0;
                    sh.v35 = 0;
                    sh.v32 = &sh.v31;
                    sh.v33 = 0;
                } else {
                    sh.v35 = poolNext;
                }
                ScrapHeap_Deallocate(sh.heap, (uint64_t)poolHead);
                poolHead = (Struct_14106c040_v20*)poolNext;
                sh.v31 = poolNext;
                poolCount = sh.v36;
                poolOffset = sh.v35;
            }
            --poolCount;
            sh.v36 = poolCount;
        } while (poolCount != 0);
    }
    if (poolHead) {
        uint64_t poolChainNext;
        do {
            poolChainNext = poolHead->nextBlock;
            if ((uint64_t)poolHead == sh.v33) {
                sh.v34_hi = 0;
                sh.v35 = 0;
                sh.v32 = &sh.v31;
                sh.v33 = 0;
            } else {
                sh.v35 = poolChainNext;
            }
            ScrapHeap_Deallocate(sh.heap, (uint64_t)poolHead);
            poolHead = (Struct_14106c040_v20*)poolChainNext;
            sh.v31 = poolChainNext;
        } while (poolChainNext);
    }
    sh.v32 = &sh.v31;
    sh.v33 = 0;
    sh.v34_hi = 0;
    sh.v35 = 0;
    Struct_14106c040_v25* poolLeftover = (Struct_14106c040_v25*)sh.v34_lo;
    if (poolLeftover) {
        uint64_t poolLeftNext;
        do {
            poolLeftNext = poolLeftover->poolLeftNext;
            ScrapHeap_Deallocate(sh.heap, (uint64_t)poolLeftover);
            poolLeftover = (Struct_14106c040_v25*)poolLeftNext;
            sh.v34_lo = poolLeftNext;
        } while (poolLeftNext);
    }
    ScrapHeapAllocator_Dtor(&sh.heap);

    _mm_lfence();
    if (g_bhkRagdollController_ctor_6c040_data == (long)GetCurrentThreadId()) {
        if (g_bhkRagdollController_ctor_6c040_int == 1) {
            g_bhkRagdollController_ctor_6c040_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_bhkRagdollController_ctor_6c040_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_bhkRagdollController_ctor_6c040_int);
        }
    }

    return this;
}

// sub_14107b110  name: bhkRagdollController::~bhkRagdollController  // src: GUESS (confidence: medium) (calls the dtor body first, then frees self via MemoryManager::Deallocate when flag bit 0x1 is set)
// sub_14107b110: calls sub_14106c670(this), dispatches on flag bits 0x1/0x4 to init/cleanup helpers, returns this.
bhkRagdollController* bhkRagdollController::DeletingDtor(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(14107b110);
    try {
        bhkRagdollController_dtor_6c670(this);
        if ((((unsigned char)flags) & 1) == 0)
            return this;
        if ((((unsigned char)flags) & 4) != 0) {
            crt_global_delete(this, 0x3a0);
            return this;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(this, true);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14106c670  name: bhkRagdollController::~bhkRagdollController  // src: EXE (RTTI bhkRagdollController; stores its vtable first and the base class's last)
// sub_14106c670: gives back what the ragdoll of an actor holds. Two things are shared by all actors with the same files; the last actor also
// takes them out of the tables where they are found by name.
void bhkRagdollController::Destruct_14106c670() {
    SKD_FN(14106c670);
    auto* self = (Struct_14106c670_controller*)this;  // src: GUESS (high)
    havok::SetVtbl(self, ((void**)vtbl_141a82090));
    {
        game::AllocationTag tag(kAllocationTag);
        FreeBones(self->bones);
        if (self->rigidBodyController) {
            void* object = self->rigidBodyController;  // src: GUESS (high)
            hkaRagdollRigidBodyController_dtor(object);
            havok::ThreadRouter()->heap->blockFree(object, 0x70);
        }
        if (self->ragdollInstance)
            hkReferencedObject_RemoveReference(self->ragdollInstance);
        if (self->unk60)
            Obj14107b2e0_dtor(self->unk60, havok::kFreeMemory);
        if (self->animationPose)
            Obj14107b2e0_dtor(self->animationPose, havok::kFreeMemory);

        if (const Entry* entry = Find(g_bhkRagdollController_dtor_6c670_data, self->firstName.data))
            self->firstShared.Set(entry->value);
        if (self->firstShared.IsLastUser())
            Remove(g_bhkRagdollController_dtor_6c670_data, self->firstName.data, sub_141079790);
        if (self->secondShared.IsLastUser())
            Remove(g_bhkRagdollController_data, self->secondName.data, sub_141079900);
        self->secondShared.Reset();
        self->firstShared.Reset();

        if (auto* array = (ArrayWithRoom*)self->unk2F0) {  // src: GUESS (high)
            havok::FreeArray<0x20>(*array);
            havok::ThreadRouter()->heap->blockFree(array, sizeof(ArrayWithRoom));
        }
        DeleteArray<0x30>(self->transformArray);
    }
    self->secondShared.~SharedPointer();
    BSFixedString_Release(&self->secondName);
    self->firstShared.~SharedPointer();
    BSFixedString_Release(&self->firstName);
    havok::FreeArray<sizeof(Bone)>(self->bones);
    if (self->boneNodes.items) {
        BSTArrayHeapAllocator_Deallocate(&self->boneNodes);
        self->boneNodes.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->boneNodes.size);
    BSTArrayHeapAllocator_dtor(&self->boneNodes);
    havok::FreeArray<0x30>(self->boneTransforms);
    havok::SetVtbl(self, vtbl_1418e9d00);
}

// sub_141071ad0  name: bhkRagdollController::castRay  // src: EXE (slot 2 of the vtable of bhkRagdollController, which overrides hkaRaycastInterface::castRay)
// sub_141071ad0: the foot placement of a ragdoll asks where a ray down from a foot meets the ground. The answer of the last frame is used
// again while the ray has hardly moved; otherwise the world (or the actor's phantom) is asked. Each answer is kept for the next frame.
bool* bhkRagdollController::castRay_141071ad0(bool* result /* src: GUESS (high) */, const clib::hkVector4f* from /* src: HAVOK_SDK */, const clib::hkVector4f* to /* src: HAVOK_SDK */, float* hitFraction /* src: HAVOK_SDK */, clib::hkVector4f* normal /* src: HAVOK_SDK */) {
    SKD_FN(141071ad0);
    Struct_141071ad0_controller* self /* src: GUESS (high) */ = (Struct_141071ad0_controller*)this;
    bool hit = false;  // src: GUESS (high)
    float fraction;  // src: GUESS (high)
    const CachedRay& kept = CurrentRay(self);  // src: GUESS (high)
    if (CurrentRay(self).fraction != kNoHit && Near(kept.from, *from) && Near(kept.to, *to)) {
        *normal = kept.normal;
        const __m128 point = Lerp(Vec(CurrentRay(self).from), Vec(CurrentRay(self).to), CurrentRay(self).fraction);
        *hitFraction = (from->z - Z(point)) / (from->z - to->z);
        fraction = *hitFraction;
        hit = true;
    } else {
        const unsigned int group = self->collisionGroup;  // src: GUESS (high)
        bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, kLayer, kLayerMask);
        const unsigned int filterInfo = group << 16 | kLayer;  // src: GUESS (high)
        __m128 hitNormal;  // src: GUESS (high)
        if (self->usePhantom ? CastInPhantom(self, filterInfo, *from, *to, fraction, hitNormal)
                             : CastInWorld(self, filterInfo, *from, *to, fraction, hitNormal)) {
            *hitFraction = fraction;
            Vec(*normal) = Normalized3(hitNormal);
            fraction = *hitFraction;
            hit = true;
        } else {
            fraction = 0.0f;
        }
    }

    const __m128 point = Lerp(Vec(*from), Vec(*to), fraction);  // src: GUESS (high)
    if (hit) {
        __m128 root;  // src: GUESS (high)
        hkVector4_setTransformedPos_a7390(&root, &self->worldFromModel, &RootBone(self->pose));
        const __m128 up = RotateBy(Vec(RootBone(self->pose).rotation), _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f));  // src: GUESS (medium)
        if (self->limbs.size == 2 && fabsf(Z(up)) > kSteepNormal && Z(point) > Z(root) - kStepHeight)
            *hitFraction = (from->z - Z(point) + kStepHeight) / (from->z - to->z);
        if (!self->keepNormal)
            Vec(*normal) = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
        CurrentRay(self).from = *from;
        CurrentRay(self).to = *to;
        CurrentRay(self).normal = *normal;
        CurrentRay(self).fraction = *hitFraction;
    } else {
        CurrentRay(self).fraction = kNoHit;
    }
    ++self->ray;
    *result = hit;
    return result;
}

// sub_141072160  name: bhkRagdollController::DoGrabIK  // src: LE_MAP (?DoGrabIK@bhkRagdollController@@QAEXAAVhkQsTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 10.2)
// Pulls two limbs of the pose towards the bodies they hold on to, more so the longer they hold.
void bhkRagdollController::DoGrabIK(const clib::hkQsTransformf* root) {
    SKD_FN(141072160);
    Controller* self = (Controller*)this;
    constexpr float kHavokScale = 0.0142875f;
    for (int i = 0; i < 2; ++i) {
        Limb& limb = self->limbs[i];
        if (!limb.isActive)
            continue;
        float wantedWeight = 0.0f;
        if (!limb.isEnding) {
            const float* place = limb.body->position;
            const __m128 position = _mm_setr_ps(place[0] * kHavokScale, place[1] * kHavokScale, place[2] * kHavokScale, 0.0f);
            const __m128 direction = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
            if (limb.weight > 0.0f) {
                const __m128 part = _mm_set1_ps(limb.rate);
                const __m128 rest = _mm_sub_ps(_mm_set1_ps(1.0f), part);
                _mm_storeu_ps(limb.position, _mm_add_ps(_mm_mul_ps(rest, _mm_loadu_ps(limb.position)), _mm_mul_ps(position, part)));
                _mm_storeu_ps(limb.direction, _mm_add_ps(_mm_mul_ps(rest, _mm_loadu_ps(limb.direction)), _mm_mul_ps(direction, part)));
            } else {
                _mm_storeu_ps(limb.position, position);
                _mm_storeu_ps(limb.direction, direction);
            }
            wantedWeight = 1.0f;
        }
        limb.weight = (wantedWeight - limb.weight) * fDriveGain_GrabIK + limb.weight;
        if (limb.weight < 0.01f && limb.isEnding) {
            limb.weight = 0.0f;
            limb.isActive = false;
            limb.isEnding = false;
            continue;
        }
        Setup setup;
        hkQuaternion_RotatePointAboutAxis(&setup.endTargetMS, (void*)root, limb.position);
        setup.firstJointIdx = self->bones[i].first;
        setup.secondJointIdx = self->bones[i].second;
        setup.endBoneIdx = self->bones[i].end;
        setup.hingeAxisLS = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
        setup.firstJointIkGain = limb.weight;
        setup.secondJointIkGain = limb.weight;
        setup.endTargetRotationMS = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
        setup.endBoneOffsetLS = _mm_setzero_ps();
        setup.endBoneRotationOffsetLS = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
        bool isReached;
        hkaTwoJointsIkSolver_solve(&isReached, &setup, self->pose);
    }
    if (!self->limbs[0].isActive && !self->limbs[1].isActive)
        self->hasLimbs = false;
}
