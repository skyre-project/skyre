// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
#include "types/HighProcessData.h"
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/MiddleHighProcessData.h"
#include "types/MemoryManager.h"
#include "types/RunActionAnimationLoadedCallback.h"
#include "types/Actor.h"
#include "types/BGSActionData.h"
#include "types/AIProcess.h"
#include "field_ref_guard_lock_release.h"

namespace {
// Struct_MiddleHighProcessData_unk1B8_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MiddleHighProcessData_unk1B8_data {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
}

namespace {
// Struct_140703360_unk1B8_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140703360_unk1B8_data {
    unsigned char _pad_0[0x60];
    unsigned char animationRequest[0x8];  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140703360_unk1B8_data) == 0x68, "Struct_140703360_unk1B8_data layout");
}

namespace {
// Struct_140703360_oldItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140703360_oldItem {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140703360_oldItem) == 0xC, "Struct_140703360_oldItem layout");
}

namespace {
// Struct_140703360_smartSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140703360_smartSlot {
    void* callbackFunctor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140703360_smartSlot) == 0x8, "Struct_140703360_smartSlot layout");
}

// Opaque_1406f1190_pendingItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f1190_pendingItem;

namespace {
// Struct_140703360_slotBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140703360_slotBlock {
    unsigned char _pad_0[0x60];
    void* animationRequest;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140703360_slotBlock) == 0x68, "Struct_140703360_slotBlock layout");
}
extern "C" void AIProcess_ClearPendingIdleAnimationData(AIProcess*);  // 1406f1190
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MemoryManager;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" RunActionAnimationLoadedCallback* TESActionData_TESActionData_copy(void*, void*, void*, void*, void*, void*, bool);  // 14071bdf0
extern "C" void* RefCountedPtr_Assign(void*, void*);  // 14071cb80
extern "C" void* BGSAnimationSystemUtils_RequestAnimationSet(void*, Actor*, int, int, void*, void*, char);  // 1407da170
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1431e0b30;
extern "C" void* DAT_1431df300;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned v) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = v;
    }
    ~TagScope() { *p = old; }
};
struct LockG {
    char* l;
    LockG(void* o) { BSAutoLock_BSSpinLock_ctor(this, o); }
    ~LockG() {
        clib::BSSpinLock* v = (clib::BSSpinLock*)l;
        if (v) {
            _mm_lfence();
            if (*(unsigned*)v == GetCurrentThreadId()) {
                if (v->lockCount == 1) {
                    *(unsigned*)v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&v->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&v->lockCount);
                }
            }
        }
    }
};
struct Work {
    char d[0x58];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Work(char* a1, int* pa3, char* a4, void* p1, void* p2, bool f) { TESActionData_TESActionData_copy(this, a1, pa3, a4, p1, p2, f); }
};
}

// sub_140703360  name: AIProcess::LoadAnimationAndSetupCallbackOrPlayIdle  // src: LE_MAP (?LoadAnimationAndSetupCallbackOrPlayIdle@AIProcess@@AAE_NAAVActor@@W4DEFAULT_OBJECT@@AAVTESActionData@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 10.1)
// sub_140703360 -- under alloc-tag scope 0x3a: if a4 accepts (vslot 0x28 after flagging +0x58), build a 0x58-byte work item
// (sub_14071bdf0), store it in the owner's smart slot (+0x430), start the job (sub_1407da170) and record it in the shared
// block; on failure drop the slot and re-query a4. Returns the final accept result.
bool AIProcess::LoadAnimationAndSetupCallbackOrPlayIdle(Actor* auxPtr /* src: GUESS (low) */, int mode /* src: GUESS (low) */, BGSActionData* actionData /* src: GUESS (medium) */, bool keepAlive /* src: GUESS (low) */) {
    SKD_FN(140703360);
    bool accepted = false;  // src: GUESS (medium)
    if (this->high) {
        // Tag scope 0x3a covers the whole submission path; restored on every exit.
        unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (high)
        unsigned savedTag = *tagSlot;  // src: GUESS (high)
        *tagSlot = 0x3a;
        if (!g_pAnimationFileManagerSingleton) {
            accepted = (*(BGSActionData_vtbl**)(actionData))->Process(actionData);
        } else {
            actionData->flags = 1;
            if ((*(BGSActionData_vtbl**)(actionData))->Process(actionData)) {
                AIProcess_ClearPendingIdleAnimationData(this);
                Opaque_1406f1190_pendingItem* job;  // src: GUESS (medium)
                {
                    LockG lock((char*)&this->middleHigh->lock.owningThread);  // src: GUESS (medium)
                    Work* item = new Work((char*)this, &mode, (char*)actionData, ((Struct_140703360_unk1B8_data*)this->middleHigh->subGraphHandles.data)->animationRequest, (char*)&this->high->pickNewIdle, keepAlive);  // src: GUESS (medium)
                    RefCountedPtr_Assign((char*)&this->high->animationSetCallbackFunctor, item);
                    MiddleHighProcessData* middleHighBase = this->middleHigh;  // src: GUESS (medium)
                    Struct_140703360_slotBlock* slotBlock = (Struct_140703360_slotBlock*)middleHighBase->subGraphHandles.data;  // src: GUESS (medium)
                    slotBlock->animationRequest = BGSAnimationSystemUtils_RequestAnimationSet(&actionData->animEvent, auxPtr, 3, (((void*)auxPtr) == TESObjectREFR_pPlayerRefr) + 1, this->high->animationSetCallbackFunctor, &middleHighBase->lock, true);
                    job = (Opaque_1406f1190_pendingItem*)(((Struct_MiddleHighProcessData_unk1B8_data*)this->middleHigh->subGraphHandles.data)->unk60);
                    accepted = job != 0;
                    if (!job) {
                        Struct_140703360_smartSlot* smartSlot = (Struct_140703360_smartSlot*)&this->high->animationSetCallbackFunctor;  // src: GUESS (medium)
                        Struct_140703360_oldItem* oldItem = (Struct_140703360_oldItem*)smartSlot->callbackFunctor;  // src: GUESS (medium)
                        if (oldItem) {
                            smartSlot->callbackFunctor = 0;
                            if (!_InterlockedDecrement((volatile long*)&oldItem->refCount))
                                ((PolymorphicObject*)oldItem)->DeletingDtor(1);
                        }
                    }
                }
                if (!job) accepted = (*(BGSActionData_vtbl**)(actionData))->Process(actionData);
            }
        }
        *tagSlot = savedTag;
    }
    return accepted;  // src: GUESS (low)
}
