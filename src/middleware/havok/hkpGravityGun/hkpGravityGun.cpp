// hkpGravityGun: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpGravityGun.h
#include "types/hkpEntity.h"
#include "types/Struct_140ba79e0.h"
#include "types/hkpGravityGun.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkpWorld.h"

// hkpEntity in sub_140ba7e70: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ba7ca0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba7ca0_a2 {
    unsigned char _pad_0[0x22C];
    float inverseMass;  // 22C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba7ca0_a2) == 0x230, "Struct_140ba7ca0_a2 layout");
}

namespace {
// Struct_140ba7db0_unk150: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba7db0_unk150 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba7db0_unk150) == 0xA0, "Struct_140ba7db0_unk150 layout");
}

namespace {
// Struct_140ba79e0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba79e0_target {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x130];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motion[0x70];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char position[0x8];          // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba79e0_target) == 0x1C8, "Struct_140ba79e0_target layout");
}

namespace {
// Struct_140ba79e0_group: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba79e0_group {
    unsigned char _pad_0[0x60];
    char* entities;                        // 60  src: GUESS (medium)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140ba79e0_group) == 0x70, "Struct_140ba79e0_group layout");
}

namespace {
// Struct_140ba7d20_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba7d20_elem {
    unsigned char _pad_0[0x22C];
    float inverseMass;  // 22C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba7d20_elem) == 0x230, "Struct_140ba7d20_elem layout");
}
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" float bhkRigidBody_GetInverseMass(void* self);  // 140b4f4b0
extern "C" void* hkpWorld_castRay(void* world, void* input, void* collector);  // 140b599e0
extern "C" void* vtbl_141867638[];
#pragma comment(linker, "/alternatename:vtbl_141867638=??_7hkpClosestRayHitCollector@@6B@")
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be0c;
extern "C" float DAT_141b5be28;
namespace {
struct ArrayHeader {
    void** data;
    int32_t size;
    int32_t cap;
};

struct alignas(16) RayCastInput {
    __m128 from;
    __m128 to;
    uint8_t enableShapeCollectionFilter;
    uint8_t pad81[3];
    uint32_t filterInfo;
    uint64_t userData;
};

struct alignas(16) ClosestRayHitCollector {
    void* vftable;
    float earlyOutHitFraction;
    uint32_t pad0C;
    __m128 normal;
    float hitFraction;                  // +0x20 (output +0x10)
    uint32_t extraInfo;                 // +0x24
    uint32_t pad28[2];                  // +0x28 (missing: keys/index sat 8 bytes early, the cast's key index unset)
    uint32_t shapeKey;                  // +0x30 (output +0x20)
    uint32_t shapeKeys[7];              // +0x34
    int32_t shapeKeyIndex;              // +0x50 (output +0x40)
    uint32_t pad54[3];
    void* rootCollidable;  // +0x60
    void* pad68;
};
}
struct ArrData;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void sub_140b4cdf0(char* a);
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141b5bf14[];
namespace {
struct RefObj;
}
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" float DAT_141b5bdd0;
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" char DAT_141b5c730[];
extern "C" float DAT_141b5be14;

// sub_140ba79e0  name: hkpGravityGun::pickBody  // src: LE_MAP (?pickBody@hkpGravityGun@@ABEPAVhkpRigidBody@@ABVhkTransform@@PBV2@PBVhkpWorld@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140ba79e0: searches entity lists for closest visible target within cone.
void* hkpGravityGun::pickBody(void* a2__p, void* skipBody /* src: GUESS (medium) */, char* world /* src: GUESS (medium) */) {
    SKD_FN(140ba79e0);
    const __m128* viewXf = (const __m128*)a2__p;
    float bestScore = kFloat_0p35;
    float minX = kFloat_0p1;
    __m128 absMask = kMask_AllA;
    float xBias = kFloat_1_copy10;

    void* bestTarget = nullptr;
    ArrayHeader* curList = (ArrayHeader*)&((hkpWorld*)world)->activeSimulationIslands.data;
    ArrayHeader* nextList = (ArrayHeader*)&((hkpWorld*)world)->inactiveSimulationIslands.data;
    int64_t passCount = 2;

    do {
        int32_t i = 0;
        if (curList->size > 0) {
            int64_t offsetI = 0;
            do {
                int32_t j = 0;
                Struct_140ba79e0_group* group = (Struct_140ba79e0_group*)*(char**)((char*)curList->data + offsetI);
                if (group->entityCount > 0) {
                    int64_t offsetJ = 0;
                    do {
                        Struct_140ba79e0_target* target = (Struct_140ba79e0_target*)*(char**)(group->entities + offsetJ);
                        __m128 localPos;
                        hkVector4_setTransformedInversePos(&localPos, viewXf, (const __m128*)&target->position);

                        float px = _mm_cvtss_f32(localPos);
                        if (px >= minX && px <= this->maxDistOfObjectPicked && (void*)target != skipBody) {
                            __m128 pyVec = _mm_shuffle_ps(localPos, localPos, 0x55);
                            __m128 pzVec = _mm_shuffle_ps(localPos, localPos, 0xAA);
                            float absZ = _mm_cvtss_f32(_mm_and_ps(pzVec, absMask));
                            float absY = _mm_cvtss_f32(_mm_and_ps(pyVec, absMask));
                            float score = (absZ + absY) / (px + xBias);

                            if (bhkRigidBody_GetInverseMass(&target->motion) > this->maxMassOfObjectPicked) {
                                score += minX;
                            }

                            if (score <= bestScore) {
                                int64_t exCount = this->grabbedBodies.size;
                                int64_t exIdx = 0;
                                if (exCount > 0) {
                                    void** exList = (void**)this->grabbedBodies.data;
                                    while (*exList != (void*)target) {
                                        ++exIdx;
                                        ++exList;
                                        if (exIdx >= exCount) {
                                            goto do_raycast;
                                        }
                                    }
                                    goto next_target;
                                }
                            do_raycast:;
                                RayCastInput rayInput;
                                ClosestRayHitCollector collector;

                                collector.vftable = vtbl_141867638;
                                rayInput.from = viewXf[3];
                                rayInput.to = *(__m128*)&target->position;
                                collector.rootCollidable = nullptr;
                                collector.hitFraction = 1.0f;
                                *(uint64_t*)&collector.extraInfo = 0xFFFFFFFFFFFFFFFFULL;
                                collector.shapeKeyIndex = 0;
                                collector.shapeKey = 0xFFFFFFFFU;
                                collector.earlyOutHitFraction = 1.0f;
                                rayInput.enableShapeCollectionFilter = 0;
                                rayInput.filterInfo = 0;

                                hkpWorld_castRay(world, &rayInput, &collector);
                                if (!collector.rootCollidable || collector.rootCollidable == (void*)&target->collidable) {
                                    bestScore = score;
                                    bestTarget = target;
                                }
                            }
                        }
                    next_target:
                        ++j;
                        offsetJ += 8;
                    } while (j < group->entityCount);
                }
                ++i;
                offsetI += 8;
            } while (i < curList->size);
        }
        curList = nextList;
        --passCount;
    } while (passCount != 0);

    return bestTarget;
}

// sub_140ba7ca0  name: hkpGravityGun::takeObject  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.750))
// Appends body to the pointer array at self+0x38 (grow when full), then tail-calls sub_140b4cdf0(body).
void hkpGravityGun::takeObject(char* body /* src: GUESS (high) */) {
    SKD_FN(140ba7ca0);
    hkReferencedObject_AddReference(body);
    if (this->grabbedBodies.size == (int)((unsigned int)this->grabbedBodies.capacityAndFlags & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&this->grabbedBodies, 8);
    int idx = this->grabbedBodies.size;
    ((char**)this->grabbedBodies.data)[idx] = body;
    (this->grabbedBodies.size)++;
    volatile float t = ((Struct_140ba7ca0_a2*)body)->inverseMass;
    float u = t * *(float*)kFloat_100;
    // retail tail-jumps with xmm1 = u: sub_140b4cdf0 forwards it into its vfunc 0x20 (was computed and dropped;
    // 2026-11-12, same as sub_140ba7d20)
    reinterpret_cast<void (*)(char*, float)>(&sub_140b4cdf0)(body, u);
}

// sub_140ba7d20  name: hkpGravityGun::dropObject  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.761))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140ba7d20: removes element at index from array, updates and decrements refcount.
void* hkpGravityGun::dropObject(int index /* src: GUESS (medium) */) {
    SKD_FN(140ba7d20);
    char** arr = (char**)this->grabbedBodies.data;
    Struct_140ba7d20_elem* elem = (Struct_140ba7d20_elem*)arr[index];
    int newCount = --(this->grabbedBodies.size);
    char** p = &arr[index];
    int byteCount = (newCount - index) << 3;
    if (byteCount > 0) {
        uint64_t count = ((uint32_t)(byteCount - 1) >> 3) + 1;
        do {
            *p = p[1];
            ++p;
            --count;
        } while (count);
    }
    volatile float temp = elem->inverseMass;
    float dropSpeed = temp * kFloat_0p01_copy3;
    reinterpret_cast<void (*)(char*, float)>(&sub_140b4cdf0)((char*)elem, dropSpeed);
    hkReferencedObject_RemoveReference(reinterpret_cast<RefObj*>(elem));
    return elem;
}

// sub_140ba7db0  name: hkpGravityGun::gravityGunPull  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.651))
// sub_140ba7db0: resolve child via sub_140ba79e0, then either tail-call sub_140ba7ca0 or sign-flip *direction scaled by a1+0x54 and dispatch vfunc+0x98 on child+0x150.
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkpGravityGun::gravityGunPull(void* a2__p, void* viewTransform /* src: GUESS (medium) */, void* characterBody /* src: GUESS (medium) */) {
    SKD_FN(140ba7db0);
    __m128* direction = (__m128*)a2__p;
    Struct_140ba79e0* r = (Struct_140ba79e0*)this->pickBody(direction, viewTransform, (char*)characterBody);
    if (!r)
        return r;
    float t = r->unk22C * this->maxMassOfObjectPicked;
    if (t < 1.0f || this->grabbedBodies.size >= this->maxNumObjectsPicked) {
        __m128 flippedImpulse = _mm_xor_ps(_mm_set_ss(this->impulseAppliedWhenObjectNotPicked), _mm_load_ps((float*)kMask_AllS_copy3));
        __m128 impulse = _mm_mul_ps(_mm_shuffle_ps(flippedImpulse, flippedImpulse, 0), *direction);
        hkpEntity_Activate((char*)r);
        return (*(void* (**)(void*, void*))((Struct_140ba7db0_unk150*)r->unk150)->unk98)(&r->unk150, &impulse);
    }
    this->takeObject((char*)r);
    return nullptr;
}

// sub_140ba7e70  name: hkpGravityGun::gravityGunPush  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.782))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba7e70: if self->+0x40 set, scale vec by +0x58 + offset vec and vcall +0x80 on sub-object; else fetch sub-object via sub_140ba79e0 and vcall +0x98.
long long hkpGravityGun::gravityGunPush(void* a2__p, void* a3__p, void* characterBody /* src: GUESS (medium) */) {
    SKD_FN(140ba7e70);
    __m128* direction = (__m128*)a2__p;
    __m128* offsetVec = (__m128*)a3__p;
    long long result;
    __m128 throwVec;
    if (this->grabbedBodies.size) {
        hkpEntity* heldBody = (hkpEntity*)this->dropObject(0);
        throwVec = _mm_mul_ps(_mm_set1_ps(this->throwVelocity), *direction);
        float s = _mm_cvtss_f32(_mm_shuffle_ps(throwVec, throwVec, 0x55)) + kFloat_0p5_copy3;
        ((float*)&throwVec)[1] = s;
        throwVec = _mm_add_ps(throwVec, offsetVec[0x23]);
        heldBody->Activate();
        char* o = (char*)&heldBody->motion;
        result = (*(long long (**)(void*, void*))(*(char**)o + 0x80))(o, &throwVec);
        heldBody->collidable.broadPhaseHandle.objectQualityType = 6;
    } else {
        hkpEntity* pickedBody = (hkpEntity*)this->pickBody(direction, offsetVec, (char*)characterBody);
        result = (long long)pickedBody;
        if (pickedBody) {
            throwVec = _mm_mul_ps(_mm_set1_ps(this->impulseAppliedWhenObjectNotPicked), *direction);
            hkpEntity_Activate((char*)pickedBody);
            char* o = (char*)&pickedBody->motion;
            return (*(long long (**)(void*, void*))(*(char**)o + 0x98))(o, &throwVec);
        }
    }
    return result;
}
