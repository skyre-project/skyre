// LoadGameDifferentLoadOrderCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadGameDifferentLoadOrderCallBack.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BGSSaveLoadManager.h"
#include "types/LoadGameDifferentLoadOrderCallBack.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/Main.h"
#include "global_names.h"  // global names

namespace {
// Struct_14062c500_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062c500_DAT_143230530 {
    unsigned char _pad_0[0x11];
    unsigned char resetGame[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Main)
};
static_assert(sizeof(Struct_14062c500_DAT_143230530) == 0x18, "Struct_14062c500_DAT_143230530 layout");
}

namespace {
// Struct_14062c500_DAT_143223e60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062c500_DAT_143223e60 {
    unsigned char _pad_0[0x2B0];
    unsigned char thread;  // 2B0  src: GUESS (low) (field of BGSSaveLoadManager)
};
static_assert(sizeof(Struct_14062c500_DAT_143223e60) == 0x2B1, "Struct_14062c500_DAT_143223e60 layout");
}
extern "C" char DAT_14190b0c8[];
extern "C" char DAT_1418eec28[];
extern "C" void BGSSaveLoadManager_Thread_RequestTask(void* self, void* a2);  // 14062a160
extern "C" void* bgs_saveload_LoadRequest_ctor(void* self, void** srcPtr, int a3, bool a4, bool a5);  // 14062b950
extern "C" unsigned char sub_140a69f30(char* a1, char* srcArr);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* DAT_1421a36f8;
extern "C" char* DAT_143223e60;
extern "C" int DAT_143223e68;
extern "C" void* DAT_14322ffc0;
extern "C" unsigned int DAT_14322ffd0;
extern "C" void* DAT_14322ffd8;
extern "C" unsigned int DAT_14322ffe8;
extern "C" void* DAT_14322fff0;
extern "C" unsigned int DAT_143230000;
extern "C" Main* DAT_143230530;  // class: Main (te: singleton (methods retail calls on it + heap scan))
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct TaskObj {
    void** vftable;
    volatile long refCount;
    int field_C;
    char pad[0x18];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline TaskObj(void** a2, int a3, bool a4, bool a5) {
        bgs_saveload_LoadRequest_ctor(this, a2, a3, a4, a5);
    }
};

struct TaskPtr {
    TaskObj* p;

    __forceinline TaskPtr(TaskObj* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }

    __forceinline ~TaskPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14062c1f0  name: LoadGameDifferentLoadOrderCallBack::~LoadGameDifferentLoadOrderCallBack  // src: GUESS (confidence: medium) (resets vtable twice, deletes owned callback at +0x10, returns base IMessageBoxCallback vtable)
// sub_14062c1f0: LoadGameDifferentLoadOrderCallBack dtor body; clears owned callback at +0x10, returns IMessageBoxCallback vtable.
void* LoadGameDifferentLoadOrderCallBack::Destruct() {
    SKD_FN(14062c1f0);
    *(void**)this = LoadGameDifferentLoadOrderCallBack_vftable;
    // owned callback object stored at +0x10; released before the vtable is reset
    char* callback = (char*)this->callback;  // src: GUESS (medium)
    if (callback) {
        ((PolymorphicObject*)callback)->DeletingDtor(1);
    }
    *(void**)this = IMessageBoxCallback_vftable;
    return IMessageBoxCallback_vftable;
}

// sub_14062c500  name: LoadGameDifferentLoadOrderCallBack::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14062c500: dispatches or cleans up BGS/audio queue tasks and array buffers
void LoadGameDifferentLoadOrderCallBack::Run(uint8_t flag /* src: GUESS (low) */) {
    SKD_FN(14062c500);
    if (flag == 1) {
        BGSSaveLoadManager* mgr = (BGSSaveLoadManager*)pSaveLoadManager;
        if (mgr->mustResetBeforeContentChange != 0) {
            g_LoadGameDifferentLoadOrderCallBack_Run_int = 4;

            char* pairsA = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2;  // src: GUESS (low)
            if (pairsA) {
                unsigned int countA = g_ProcessPendingStateTransition_BSTArrayBase_2;  // src: GUESS (low)
                if (countA) {
                    size_t remainingA = countA;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)(pairsA + 8));
                        BSFixedString_Release((clib::BSFixedString*)pairsA);
                        pairsA += 0x10;
                        --remainingA;
                    } while (remainingA);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2);
                g_ProcessPendingStateTransition_BSTArrayBase_2 = 0;
            }

            char* pairsB = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator;  // src: GUESS (low)
            if (pairsB) {
                unsigned int countB = g_ProcessPendingStateTransition_BSTArrayBase;  // src: GUESS (low)
                if (countB) {
                    size_t remainingB = countB;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)(pairsB + 8));
                        BSFixedString_Release((clib::BSFixedString*)pairsB);
                        pairsB += 0x10;
                        --remainingB;
                    } while (remainingB);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
                g_ProcessPendingStateTransition_BSTArrayBase = 0;
            }

            char* singles = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3;  // src: GUESS (low)
            if (singles) {
                unsigned int countC = g_ProcessPendingStateTransition_BSTArrayBase_3;  // src: GUESS (low)
                if (countC) {
                    size_t remainingC = countC;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)singles);
                        singles += 8;
                        --remainingC;
                    } while (remainingC);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
                g_ProcessPendingStateTransition_BSTArrayBase_3 = 0;
            }

            (*(uint8_t*)&appMain->resetGame) = 1;
            return;
        }

        sub_140a69f30(g_Main_Init_ptr, (char*)&mgr->contentNamesToApply);
        *(uint16_t*)((Struct_14062c500_DAT_143230530*)appMain)->resetGame = 0x101;
        ((Struct_14062c500_DAT_143223e60*)pSaveLoadManager)->thread = 1;

        TaskObj* raw = new TaskObj((void**)&this->callback, this->unk18, true, true);  // src: GUESS (low)
        TaskPtr sp(raw);
        TaskObj* task = sp.p;  // src: GUESS (low)
        char* q = pSaveLoadManager;
        if (task->field_C < 0) {
            void* queue = q + 0x3b8;  // src: GUESS (low)
            (*(void (**)(void*, TaskPtr*))(*(char**)queue + 8))(queue, &sp);
        } else {
            BGSSaveLoadManager_Thread_RequestTask(q + 0x2f8, &sp);
        }
    } else {
        ((Struct_14062c500_DAT_143223e60*)pSaveLoadManager)->thread = 1;

        TaskObj* raw = new TaskObj((void**)&this->callback, this->unk18, true, true);  // src: GUESS (low)
        TaskPtr sp(raw);
        TaskObj* task = sp.p;  // src: GUESS (low)
        char* q = pSaveLoadManager;
        if (task->field_C < 0) {
            void* queue = q + 0x3b8;  // src: GUESS (low)
            (*(void (**)(void*, TaskPtr*))(*(char**)queue + 8))(queue, &sp);
        } else {
            BGSSaveLoadManager_Thread_RequestTask(q + 0x2f8, &sp);
        }
    }
}

// sub_14062dfc0  name: LoadGameDifferentLoadOrderCallBack::~LoadGameDifferentLoadOrderCallBack  // src: GUESS (confidence: high) (restores vtables, releases +0x10 member via vtable call, frees 0x20-byte object when flag bit set)
// Scalar deleting dtor for LoadGameDifferentLoadOrderCallBack (IMessageBoxCallback base); releases +0x10 member, optionally frees 0x20-byte object.
LoadGameDifferentLoadOrderCallBack* LoadGameDifferentLoadOrderCallBack::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(14062dfc0);
    *((void**)this) = LoadGameDifferentLoadOrderCallBack_vftable;
    void* member = ((void**)this)[2];  // src: GUESS (medium) +0x10 member released before the base vtable is restored
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    *((void**)this) = IMessageBoxCallback_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
