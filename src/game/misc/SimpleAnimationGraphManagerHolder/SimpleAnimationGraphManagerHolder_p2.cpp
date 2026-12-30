// SimpleAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SimpleAnimationGraphManagerHolder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SimpleAnimationGraphManagerHolder.cpp.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/SimpleAnimationGraphManagerLoadingTask.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "types/IAnimationGraphManagerLoadingTask.h"
#include "global_names.h"  // global names

namespace {
// Struct_140556360_newTask: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556360_newTask {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SimpleAnimationGraphManagerLoadingTask)
    void* simpleAnimationGraphManagerLoadingTaskVtbl;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x290];
    void* holder;  // 2D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140556360_newTask) == 0x2D8, "Struct_140556360_newTask layout");
}

namespace {
// Struct_140556500_task: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556500_task {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140556500_task) == 0xC, "Struct_140556500_task layout");
}
extern "C" char DAT_14369a278[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418eb518[];
extern "C" char DAT_1418eb5c8[];
extern "C" char AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(NiNode* a, void* unused, void* c);  // 140549600
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" void IAnimationGraphManagerLoadingTask_ctor_54b90(void* self, void* p, unsigned int want);  // 140554b90
namespace {

struct TagScope {
    int* slot;
    int old;
    TagScope() {
        unsigned idx = *(unsigned*)g_tls_index;
        char* base = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8);
        slot = (int*)(base + 0x768);
        old = *slot;
        *slot = 0x3A;
    }
    ~TagScope() { *slot = old; }
};

struct Guard {
    void* p[3];
    ~Guard() { reinterpret_cast<void (*)(Guard*)>(BSFixedString_Release)(this); }
};

}

// sub_140556360  name: SimpleAnimationGraphManagerHolder::CreateBackgroundSimpleManager  // src: LE_MAP (?CreateBackgroundSimpleManager@SimpleAnimationGraphManagerHolder@@IAE_NPBDAAVNiAVObject@@W4IO_TASK_PRIORITY@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140556360: TLS-tagged loading-task creation; swaps task ref at self->loadingTask, returns whether it is non-empty
bool SimpleAnimationGraphManagerHolder::CreateBackgroundSimpleManager(void* unused /* src: GUESS (low) */, BSFadeNode* node /* src: GUESS (low) */, unsigned int priority /* src: GUESS (low) */) {
    SKD_FN(140556360);
    TagScope tag;
    Guard g;
    bool success = false;  // src: GUESS (medium) (returned flag, set only when task is non-empty)
    g.p[0] = nullptr;
    if (AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(node, unused, g.p)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140556360_newTask* newTask = (Struct_140556360_newTask*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2D8, 0, 0);  // src: GUESS (medium) (new loading task object)
        if (newTask) {
            IAnimationGraphManagerLoadingTask_ctor_54b90(newTask, g.p[0], priority);
            newTask->vtbl = SimpleAnimationGraphManagerLoadingTask_vftable;
            newTask->simpleAnimationGraphManagerLoadingTaskVtbl = SimpleAnimationGraphManagerLoadingTask_vftable_BSResource_IEntryDB_PostFlushNotify;
            newTask->holder = this;
        } else {
            newTask = nullptr;
        }
        SimpleAnimationGraphManagerLoadingTask* oldTask = this->loadingTask;  // src: GUESS (medium) (previous loading task ref)
        if (((char*)oldTask) != (char*)newTask) {
            if (newTask)
                _InterlockedIncrement((volatile long*)&newTask->refCount);
            this->loadingTask = (SimpleAnimationGraphManagerLoadingTask*)newTask;
            if (oldTask && _InterlockedExchangeAdd((volatile long*)&oldTask->refCount, -1) == 1)
                ((void (*)(void*, int))(*(SimpleAnimationGraphManagerLoadingTask_vtbl**)(oldTask))->__vecDelDtor)(oldTask, 1);
        }
        SimpleAnimationGraphManagerLoadingTask* curTask = this->loadingTask;  // src: GUESS (medium) (current loading task ref)
        if (curTask) {
            QueuedFile_QueueMe((char*)curTask);
            // re-read after the call: the task slot may have changed
            success = (int)this->loadingTask->taskState != 0;
        }
    }
    return success;  // src: GUESS (low)
}

// sub_140556500  name: SimpleAnimationGraphManagerHolder::ClearAnimationLoadingTask  // src: LE_MAP (?ClearAnimationLoadingTask@SimpleAnimationGraphManagerHolder@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 3.0)
// sub_140556500 -- if +0x10 object set: notify it, then clear and release it (tail-calling its destroy)
void SimpleAnimationGraphManagerHolder::ClearAnimationLoadingTask() {
    SKD_FN(140556500);
    if (this->loadingTask != 0) {
        this->loadingTask->CancelLoadingTask();
        SimpleAnimationGraphManagerLoadingTask* task = this->loadingTask;  // src: GUESS (medium) loading task object, read back after notify
        if (task != 0) {
            this->loadingTask = 0;
            // drop one reference (refcount at +8); last release calls the object's destroy slot with free flag
            if (_InterlockedExchangeAdd((volatile long*)&task->refCount, -1) == 1) {
                ((PolymorphicObject*)task)->DeletingDtor(1);
                return;
            }
        }
    }
}

// sub_140556560  name: SimpleAnimationGraphManagerHolder::WaitForLoadingTask  // src: GUESS (confidence: medium) (polls loadingTask state 0x2C8 until 3 with Sleep, then clears loadingTask and decrements its refcoun)
// Waits for object state 3 (sleeping up to 10000 ticks), then clears a1->[0x10] and releases its refcount.
void SimpleAnimationGraphManagerHolder::WaitForLoadingTask() {
    SKD_FN(140556560);
    SimpleAnimationGraphManagerLoadingTask* loadingTask = this->loadingTask;
    if (loadingTask) {
        SimpleAnimationGraphManagerLoadingTask* task = loadingTask;  // src: GUESS (medium)
        if (loadingTask->loadState != 3) {
            loadingTask->CancelLoadingTask();
            task = this->loadingTask;
        }
        int state = task->loadState;  // src: GUESS (medium)
        SimpleAnimationGraphManagerLoadingTask* pending = task;  // src: GUESS (low)
        if (state != 4) {
            unsigned ticks = 0;  // src: GUESS (high)
            if (state != 3) {
                do {
                    DWORD sleepMs;  // src: GUESS (high)
                    if (ticks >= 0x2710) {
                        sleepMs = 1;
                    } else {
                        ++ticks;
                        sleepMs = 0;
                    }
                    Sleep(sleepMs);
                    pending = this->loadingTask;
                } while ((int)pending->loadState != 3);
            }
        }
        if (pending) {
            this->loadingTask = 0;
            if (_InterlockedExchangeAdd((volatile long*)&pending->refCount, -1) == 1)
                ((void (*)(void*, int))(*(const SimpleAnimationGraphManagerLoadingTask_vtbl**)pending)->__vecDelDtor)(pending, 1);
        }
    }
}
