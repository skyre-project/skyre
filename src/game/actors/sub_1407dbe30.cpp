// name: Actor::ProcessPendingImpulses  // src: GUESS (confidence: medium) (loops a 0x20-byte pending-impulse table, expires stale entries, applies impulses to a target rigid b)
// sub_1407dbe30: walk the 0x20-byte-stride pending-impulse table (count at +0xb0, small-storage array at +0x10):
// expire stale entries (sub_1407dc760) and, for entries whose timer reads 0xFFFFFFFF, apply the stored
// direction/position as a physics impulse on the target's rigid body, then re-arm the timer.
#include "types/hkpMotion.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/ahkpWorld.h"
#include "types/bhkWorldObject.h"
#include "types/NiNode.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_release_ref_a0_5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_5 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407dbe30_byteOff: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1407dbe30_byteOff {
    unsigned char _pad_0[0x18];
    unsigned int targetHandle;                 // 18  src: GUESS (medium)
    unsigned int applyTime;                 // 1C  src: GUESS (low)
};
}

namespace {
// Struct_1407dbe30_tab_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407dbe30_tab_self {
    unsigned char _pad_0[0x8];
    int capacityFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* records;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbe30_tab_self) == 0x18, "Struct_1407dbe30_tab_self layout");
}

namespace {
// Struct_1407dbe30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbe30_entry {
    unsigned char _pad_0[0xC];
    float direction;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbe30_entry) == 0x10, "Struct_1407dbe30_entry layout");
}

namespace {
// Struct_1407dbe30_entity: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dbe30_entity {
    unsigned char _pad_0[0x150];
    char* motion;  // 150  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbe30_entity) == 0x158, "Struct_1407dbe30_entity layout");
}

namespace {
// Struct_1407dbe30_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbe30_listNode {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbe30_listNode) == 0x10, "Struct_1407dbe30_listNode layout");
}

namespace {
// Struct_1407dbe30_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbe30_slot {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    float directionX;                        // 0C  src: GUESS (medium)
    float directionY;                        // 10  src: GUESS (medium)
    float directionZ;                        // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbe30_slot) == 0x18, "Struct_1407dbe30_slot layout");
}

namespace {
// Struct_1407dbe30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbe30_self {
    unsigned char _pad_0[0xB0];
    unsigned int count;  // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1407dbe30_self) == 0xB8, "Struct_1407dbe30_self layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" NiNode* Actor_GetClosestBone(void* self, float* startPos, float* dirIn);  // 140697030
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);  // 1402eece0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" unsigned long long sub_1407dc760(char* self);

extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_143275610;
extern "C" float DAT_1420b8b90;
extern "C" float DAT_1420b8b60;
extern "C" char DAT_143337678[];

namespace {
__forceinline void release_ref(char* holder /* src: GUESS (medium) */) {
    if ((_InterlockedDecrement((volatile long*)&((Struct_release_ref_a0_5*)holder)->unk28[0]) & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_release_ref_a0_5*)holder)->unk20[0])->DeleteThis();
}

// element table: inline at +0x10 when the int at +8 is negative, else pointed to by the qword at +0x10
__forceinline char* tab(Struct_1407dbe30_tab_self* self /* src: GUESS (high) */) {
    return (*(int*)&self->capacityFlags >= 0) ? *(char**)&self->records : (char*)&self->records;
}

__forceinline float f32(unsigned bits) {
    return _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(bits)));
}
}

extern "C" void sub_1407dbe30(Struct_1407dbe30_self* self /* src: GUESS (high) */) {
    const float k_scale = f32(0x3c6a161eu);  // src: GUESS (medium) scale constant 1/1000
    for (unsigned idx = 0; idx < self->count; ++idx) {  // src: GUESS (medium) loop index
        unsigned long long byteOff = (unsigned long long)idx << 5;  // src: GUESS (medium) entry byte offset
        if (((Struct_1407dbe30_byteOff*)((char*)(tab((Struct_1407dbe30_tab_self*)self)) + byteOff))->targetHandle == BSUntypedPointerHandle_16_10_hNull)
            continue;
        if (((Struct_1407dbe30_byteOff*)((char*)(tab((Struct_1407dbe30_tab_self*)self)) + byteOff))->applyTime < appTimer) {
            Actor* target = 0;  // src: GUESS (medium) object resolved from handle [retyped target -> Actor: GUESS (confidence: medium), read off the code]
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)(tab((Struct_1407dbe30_tab_self*)self) + byteOff + 0x18), (char**)&target);
            ((Struct_1407dbe30_byteOff*)((char*)(tab((Struct_1407dbe30_tab_self*)self)) + byteOff))->targetHandle = BSUntypedPointerHandle_16_10_hNull;
            if (target) {
                if (!target->ShouldBeRagdolled() && !(target->actorState1.lifeState & 0x3c000))
                    sub_1407dc760((char*)target);
                release_ref((char*)target);
            }
            continue;
        }
        if (((Struct_1407dbe30_byteOff*)((char*)(tab((Struct_1407dbe30_tab_self*)self)) + byteOff))->applyTime != 0xFFFFFFFFu)
            continue;

        Actor* target = 0;  // src: GUESS (medium) object resolved from handle
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)(tab((Struct_1407dbe30_tab_self*)self) + byteOff + 0x18), (char**)&target);
        if (target) {
            Struct_1407dbe30_entry* entry = (Struct_1407dbe30_entry*)(tab((Struct_1407dbe30_tab_self*)self) + byteOff);  // src: GUESS (medium) pending impulse entry
            NiNode* hitObj = Actor_GetClosestBone(target, (float*)entry, &entry->direction);  // src: GUESS (low) hit object
            if (hitObj) {
                bhkNiCollisionObject* bodyInfo = (bhkNiCollisionObject*)hitObj->FindCollisionObject();  // src: GUESS (low) body info
                if (bodyInfo) {
                    char* bodyNode = (char*)bodyInfo->body;  // src: GUESS (low) owning node
                    if (bodyNode) {
                        Struct_1407dbe30_listNode* listNode = (Struct_1407dbe30_listNode*)(char*)((bhkWorldObject*)bodyNode)->GetRTTI();  // src: GUESS (medium) list cursor
                        bool found = false;  // src: GUESS (high) set when search hits the sentinel
                        while (listNode) {
                            if ((char*)listNode == bhkRigidBody_ms_RTTI) {
                                found = true;
                                break;
                            }
                            listNode = (Struct_1407dbe30_listNode*)listNode->next;
                        }
                        bhkWorldObject* owner = (bhkWorldObject*)(found ? bodyNode : 0);  // src: GUESS (medium) owner of matching node
                        if (owner) {
                            TESObjectREFR* refFor3D = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)hitObj);  // src: GUESS (medium) result of FindReferenceFor3D
                            bool apply;  // src: GUESS (medium) whether impulse should be applied
                            if (!refFor3D) {
                                apply = true;
                            } else {
                                _InterlockedIncrement((volatile long*)&refFor3D->_refCount);
                                apply = (refFor3D->AsProjectile() == nullptr);
                            }
                            if (apply) {
                                Struct_1407dbe30_slot* slot = (Struct_1407dbe30_slot*)(tab((Struct_1407dbe30_tab_self*)self) + byteOff);  // src: GUESS (medium) entry being applied
                                __m128 dir = _mm_set_ps(0.0f, slot->directionZ, slot->directionY, slot->directionX);  // src: GUESS (medium) direction vector
                                __m128 dirSq = _mm_mul_ps(dir, dir);  // src: GUESS (medium) component squares
                                float lenSq = _mm_cvtss_f32(_mm_shuffle_ps(dirSq, dirSq, 0xAA))  // src: GUESS (medium) squared length
                                              + (_mm_cvtss_f32(_mm_shuffle_ps(dirSq, dirSq, 0x55)) + _mm_cvtss_f32(dirSq));
                                __m128 lenVec = _mm_set1_ps(lenSq);  // src: GUESS (low) broadcast length
                                __m128 zeroMask = _mm_cmpeq_ss(lenVec, _mm_setzero_ps());  // src: GUESS (low) zero-length mask
                                __m128 invLen = _mm_rsqrt_ss(lenVec);  // src: GUESS (low) approximate 1/length
                                float invLenF = _mm_cvtss_f32(invLen);  // src: GUESS (low) scalar of invLen
                                float nrStep = 3.0f - ((lenSq * invLenF) * invLenF);  // src: GUESS (low) Newton step term
                                float invNorm = (0.5f * invLenF) * nrStep;  // src: GUESS (low) refined 1/length
                                __m128 unitScale = _mm_andnot_ps(zeroMask, _mm_set_ss(invNorm));  // src: GUESS (low) masked scale
                                unitScale = _mm_shuffle_ps(unitScale, unitScale, 0);
                                __m128 impulseScale = _mm_set1_ps(fHavokHitImpulseMult_Animation);  // src: GUESS (low) impulse magnitude
                                alignas(16) __m128 impulse = _mm_mul_ps(_mm_mul_ps(dir, unitScale), impulseScale);  // src: GUESS (medium) impulse vector

                                slot = (Struct_1407dbe30_slot*)(tab((Struct_1407dbe30_tab_self*)self) + byteOff);
                                alignas(16) float pos[4];  // src: GUESS (medium) scaled position for the impulse
                                pos[0] = slot->positionX * k_scale;
                                pos[1] = slot->positionY * k_scale;
                                pos[2] = slot->positionZ * k_scale;
                                pos[3] = 0.0f;

                                Struct_1407dbe30_entity* entity = (Struct_1407dbe30_entity*)owner->referencedObject;  // src: GUESS (medium) target rigid body holder
                                if (entity) {
                                    ahkpWorld* ctx = owner->GetWorld2();  // src: GUESS (low) physics context
                                    if (ctx) {
                                        char* guard = (char*)ctx->userData;  // src: GUESS (low) lock object
                                        if (guard) bhkWorld_LockForWrite(guard);
                                    }
                                    hkpEntity_Activate((char*)entity);
                                    ((hkpMotion*)&entity->motion)->applyPointImpulse(&impulse, pos);
                                    if (ctx) {
                                        char* guard = (char*)ctx->userData;  // src: GUESS (low) lock object
                                        if (guard) bhkWorld_UnlockForWrite(guard);
                                    }
                                }
                            }
                            if (refFor3D) release_ref((char*)refFor3D);
                        }
                    }
                }
            }
        }
        ((Struct_1407dbe30_byteOff*)((char*)(tab((Struct_1407dbe30_tab_self*)self)) + byteOff))->applyTime = (unsigned)((int)(long long)fHavokHitTimeSec_Animation * 1000) + appTimer;
        if (target) release_ref((char*)target);
    }
}
