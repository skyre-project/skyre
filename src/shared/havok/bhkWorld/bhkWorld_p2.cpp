// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
#include "types/hkpLinkedCollidable.h"
#include "types/bhkPhantom.h"
#include "types/hkpCollidable.h"
#include "types/hkReferencedObject.h"
#include "types/hkpWorldObject.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "types/bhkWorld.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "engine_views.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiExtraData.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include "types/BSFadeNode.h"
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include <stdlib.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
}

namespace {
// Struct_14104cd50_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14104cd50_owner {
    unsigned char _pad_0[0x18];
    unsigned char flags;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104cd50_owner) == 0x19, "Struct_14104cd50_owner layout");
}

namespace {
// Struct_141049c00_refNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141049c00_refNode {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x210];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float linearVelocity;                       // 230  src: GUESS (medium)
    unsigned char _pad_234[0xC];
    float angularVelocity;  // 240  src: GUESS (medium)
};
static_assert(sizeof(Struct_141049c00_refNode) == 0x244, "Struct_141049c00_refNode layout");
}

namespace {
// Struct_141049c00_pending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141049c00_pending {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141049c00_pending) == 0x18, "Struct_141049c00_pending layout");
}

namespace {
// Struct_141049c00_refNodeInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141049c00_refNodeInfo {
    unsigned char _pad_0[0x2C];
    int nodeFlags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141049c00_refNodeInfo) == 0x30, "Struct_141049c00_refNodeInfo layout");
}

namespace {
// Struct_141049c00_dataRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141049c00_dataRef {
    unsigned char _pad_0[0x20];
    unsigned short flags;  // 20  src: GUESS (low)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141049c00_dataRef) == 0x28, "Struct_141049c00_dataRef layout");
}

namespace {
struct Struct_141049c00_targetData;
}

namespace {
// Struct_141049c00_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141049c00_refData {
    unsigned char _pad_0[0x10];
    void* refNode;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char flags;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141049c00_refData) == 0x28, "Struct_141049c00_refData layout");
}

namespace {
// Struct_141049c00_targetData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141049c00_targetData {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141049c00_targetData) == 0x30, "Struct_141049c00_targetData layout");
}
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct Owner;
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void bhkWorld_AddBatchedConstraints(Owner* self);  // 14104f0a0
extern "C" char vtbl_1417e16e8[];
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;
extern "C" __m128 DAT_1419ba670;
extern "C" unsigned char DAT_1420d18d0;
extern "C" unsigned char DAT_1420d1928;
namespace {
struct LockGuard {
    char* ptr;  // src: GUESS (high)
    int flag;  // src: GUESS (low)

    __forceinline LockGuard(char* p) : ptr(p), flag(1) {
        if (p) {
            char* c = (char*)((ahkpWorld*)p)->userData;
            if (c && bUseWorldLock_HAVOK) {
                BSReadWriteLock_LockForWrite((volatile unsigned long*)&((bhkWorld*)c)->worldLock._writerThread);
            }
        }
    }

    __forceinline ~LockGuard() {
        if (ptr) {
            char* c = (char*)((ahkpWorld*)ptr)->userData;
            if (c && bUseWorldLock_HAVOK) {
                BSReadWriteLock_UnlockForWrite((char*)&((bhkWorld*)c)->worldLock._writerThread);
            }
        }
    }
};

struct FunctorScope : IAllocatorFunctor {
    __forceinline FunctorScope(void* alloc) {
        this->vftable = vtbl_1417e16e8;
        this->allocator = alloc;
    }
    __forceinline ~FunctorScope() {}
};
}
extern "C" void* NiObjectNET_GetTypedExtraData(NiNode* self);
extern "C" void bhkWorld_DoObjectRec(void*, void*, void*);
extern "C" void* DAT_1420d1710;

// sub_141049c00  name: bhkWorld::Add  // src: LE_MAP (?Add@bhkWorld@@QAEXPAVhkpWorldObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 2.6 above the next one)
// sub_141049c00: queues or processes an actor/effect entry under a scoped scene lock
void bhkWorld::Add(hkpWorldObject* entity /* src: GUESS (medium) */) {
    SKD_FN(141049c00);
    bhkWorld* const self_ = this;  // src: GUESS (high)
    hkpWorld* world = self_->GetWorld1();  // src: GUESS (high)
    if (!world)
        return;

    unsigned int islandFlag = 1;  // src: GUESS (low)
    ahkpWorld* physWorld = self_->GetWorld2();  // src: GUESS (medium)
    LockGuard guard((char*)physWorld);

    hkpLinkedCollidable* collidable = &entity->collidable;  // src: GUESS (medium)
    unsigned char collType = collidable->broadPhaseHandle.type;  // src: GUESS (medium)
    if (collType == 1) {
        if (self_->addBatchDepth > 0) {
            if (entity) {
                Struct_141049c00_dataRef* dataRef = (Struct_141049c00_dataRef*)*(char**)&entity->userData;  // src: GUESS (medium)
                if (dataRef) {
                    unsigned short flags = dataRef->flags;
                    if ((flags & 0x30) == 0) {
                        if (self_->pendingAddEntityCount >= 0xbb8) {
                            self_->AddBatchedEntitiesPartial(0, 1);
                            self_->FlushPendingRemovals();
                            self_->AddBatchedActions();
                            bhkWorld_AddBatchedConstraints((Owner*)this);
                            flags = dataRef->flags;
                        }
                        dataRef->flags = flags | 0x10;
                        entity->AddReference();
                        unsigned int slot = self_->pendingAddEntityCount;  // src: GUESS (medium)
                        *ARRAY_ELEMENT(char*, this->pendingAddEntities, slot) = (char*)entity;
                        ++self_->pendingAddEntityCount;
                    }
                }
            }
        } else {
            if (entity) {
                Struct_141049c00_refData* refData = (Struct_141049c00_refData*)*(char**)&entity->userData;  // src: GUESS (medium)
                if (refData && (refData->flags & 0x30) == 0) {
                    if (g_bhkWorld_Add_49c00_flag) {
                        Struct_141049c00_refNode* refNode = (Struct_141049c00_refNode*)refData->refNode;  // src: GUESS (medium)
                        Struct_141049c00_refNodeInfo* refNodeInfo = (Struct_141049c00_refNodeInfo*)(refNode ? (char*)&refNode->collidable : nullptr);  // src: GUESS (low)
                        int nodeFlags = 0;  // src: GUESS (low)
                        if (refNode && refNodeInfo) {
                            nodeFlags = refNodeInfo->nodeFlags;
                        }
                        if ((nodeFlags & 0x7f) != 8) {
                            const float* fallbackPos = (const float*)&kVec4_Zero_copy2;  // src: GUESS (low)
                            const float* posA = refNode ? (const float*)&refNode->linearVelocity : fallbackPos;  // src: GUESS (low)
                            __m128 refVec = kVec4_Zero_copy2;  // src: GUESS (low)
                            __m128 axisMask = kMask_AllA_copy2;  // src: GUESS (low)
                            __m128 epsVec = kVec4_0p001;  // src: GUESS (low)
                            __m128 diff0 = _mm_cmple_ps(_mm_and_ps(_mm_sub_ps(_mm_loadu_ps(posA), refVec), axisMask), epsVec);  // src: GUESS (low)
                            if ((_mm_movemask_ps(diff0) & 7) == 7) {
                                if (refNode) {
                                    fallbackPos = &refNode->angularVelocity;
                                }
                                __m128 diff1 = _mm_cmple_ps(_mm_and_ps(_mm_sub_ps(_mm_loadu_ps(fallbackPos), refVec), axisMask), epsVec);  // src: GUESS (low)
                                if ((_mm_movemask_ps(diff1) & 7) == 7) {
                                    islandFlag = 0;
                                }
                            }
                        }
                    }
                    world->addEntity((long long*)entity, islandFlag);
                }
            }
        }
    } else if (collType == 2) {
        hkpWorldObject* target = (hkpWorldObject*)((char*)collidable + (signed char)collidable->ownerOffset);  // src: GUESS (medium)
        if (target) {
            bhkPhantom* targetData = (bhkPhantom*)target->userData;  // src: GUESS (medium)
            if (targetData) {
                unsigned char targetFlags = targetData->phantomFlags;  // src: GUESS (medium)
                if ((targetFlags & 0x30) == 0) {
                    if (self_->addBatchDepth > 0) {
                        targetData->phantomFlags = targetFlags | 0x10;
                        entity->AddReference();
                        Struct_141049c00_pending* pending = (Struct_141049c00_pending*)&this->pendingAddPhantoms;  // src: GUESS (medium)
                        unsigned int slot;  // src: GUESS (medium)
                        {
                            FunctorScope func(((char*)pending));  // src: GUESS (medium)
                            slot = BSTArrayBase_AddUninitialized((unsigned*)&pending->count, &func, pending->capacity, 8);
                        }
                        *ARRAY_ELEMENT(char*, (*(char**)pending), (unsigned long long)slot) = (char*)entity;
                    } else {
                        world->AddPhantom(entity);
                    }
                }
            }
        }
    }
}

// sub_14104cd50  name: bhkWorld::Activate  // src: LE_MAP (?Activate@bhkWorld@@SA_NPAVNiAVObject@@_N11@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 5.3)
// static
bool bhkWorld::Activate(NiAVObject* self_14104cd50, unsigned char val /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, char force /* src: GUESS (medium) */) {
    SKD_FN(14104cd50);
    BSFadeNode* self /* src: GUESS (high) */ = (BSFadeNode*)self_14104cd50;
    if (!self) return false;
    if (!force) {
        NiExtraData* owner = (NiExtraData*)NiObjectNET_GetTypedExtraData(self);  // src: GUESS (high) (name from the header comment)
        if (!owner) return false;
        // Only events whose owner has bit1 set at +0x18 are eligible unless forced.
        if (!(((Struct_14104cd50_owner*)owner)->flags & 2)) return false;
    }
    struct {
        long long a;
        unsigned char b;
        int code;
        unsigned v;
        long long pad;
    } event;  // src: GUESS (medium)
    event.a = 0;
    event.b = flag;
    event.code = 0xc;
    event.v = val;
    if (g_bhkWorld_Activate_ptr) bhkWorld_DoObjectRec(self, &event, g_bhkWorld_Activate_ptr);
    return true;
}
