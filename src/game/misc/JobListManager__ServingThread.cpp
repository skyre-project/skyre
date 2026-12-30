// JobListManager__ServingThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JobListManager__ServingThread.h
#include "types/Struct_14060f1e0.h"
#include "types/MemoryManager.h"
#include "types/JobListManager__ServingThread.h"
#include <windows.h>
#include "types/ScrapHeap.h"
#include "skd_ints.h"
#include "types/Struct_140ebb1b0.h"
#include "global_names.h"  // global names
#include "types/Struct_g_MainLoop_SetupJobs_BSTArrayHeapAllocator_el.h"

namespace {
// Struct_14060f1e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060f1e0_this {
    unsigned char _pad_0[0x6C];
    int command;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060f1e0_this) == 0x70, "Struct_14060f1e0_this layout");
}
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419063c0[];
extern "C" long long DAT_143220a90;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSJobs_JobList_Submit(void* a, void* b, void* c);
extern "C" void TaskGroupHandle_Wait(void* a);  // 140ebb1d0
extern "C" unsigned char sub_140ebb280(void* a);
extern "C" char AILinearTaskThreadManager_DisplayLoadingScreen();  // 1406e4c20
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_143220a88;
extern "C" void* DAT_143220a78;

// sub_14060f130  name: JobListManager::ServingThread::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSThread; 4 of 4 other functions with a known name in this slot have it)
// sub_14060f130: object teardown; sets vtbl, closes two handles, clears global, runs base dtor, optionally frees (size 0x78).
// body: MUDCRAB (unmapped/support/Obj60f130.cpp)
JobListManager__ServingThread* JobListManager__ServingThread::Destruct_14060f130(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14060f130);
    // reset vtbl and release both handles before the base dtor runs
    (*(void**)this) = JobListManager_ServingThread_vftable;
    // 0x58/0x60 are handles here, not the BSEventFlag members the header lists at those offsets
    CloseHandle(this->workDone.event);
    CloseHandle(this->newWork.event);
    g_pJobListManager_ServingThread = 0;
    this->Destruct_140ce3fe0();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_14060f1e0  name: JobListManager::ServingThread::ThreadProc  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSThread; 5 of 5 other sourced functions in this slot have the name)
// ScrapHeap JobListManager worker loop: wait/reset/dispatch/set event until stop flag.
long long JobListManager__ServingThread::ServingThread_Run() {
    SKD_FN(14060f1e0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, "ScrapHeap JobListManager");
    this->bRunning = true;
    if (this->bShutDown) {
        this->bRunning = false;
        return 0;
    }
    do {
        WaitForSingleObjectEx(this->newWork.event, 0xFFFFFFFF, 0);
        ResetEvent(this->workDone.event);
        int cmd = ((Struct_14060f1e0_this*)this)->command - 1;  // src: GUESS (medium) dispatch selector
        if (cmd == 0) {
            this->bProcessing = true;
            unsigned int itemCount = g_ReinitStaticHolders_BSTArrayBase;  // src: GUESS (medium) table length
            void** items;  // src: GUESS (medium) table start
            unsigned long long itemEnd;  // src: GUESS (medium) table end
            if (itemCount) {
                items = (void**)g_MainLoop_SetupJobs_BSTArrayHeapAllocator;
                itemEnd = (unsigned long long)&((Struct_g_MainLoop_SetupJobs_BSTArrayHeapAllocator_el*)items)[itemCount];
            } else {
                items = 0;
                itemEnd = 0;
            }
            unsigned long long count = ((unsigned long long)(itemEnd - (unsigned long long)items) + 7) >> 3;  // src: GUESS (medium) pointer count
            if ((unsigned long long)items > itemEnd)
                count = 0;
            u64 idx = 0;  // src: GUESS (medium) loop index
            if (count) {
                do {
                    Struct_14060f1e0* block = (Struct_14060f1e0*)*items;  // src: GUESS (medium) event block
                    BSJobs_JobList_Submit(block, 0, 0);
                    WaitForSingleObjectEx((HANDLE)block->unk08, 0xFFFFFFFF, 0);
                    void (**handler)(void*) = (void (**)(void*))block->unk10;  // src: GUESS (medium) callback
                    if (handler)
                        (*handler)(0);
                    ++items;
                    ++idx;
                } while (idx != count);
            }
            this->bProcessing = false;
            unsigned int itemCount2 = g_ReinitStaticHolders_BSTArrayBase;  // src: GUESS (medium) table length
            void** cursor;  // src: GUESS (medium) table start
            unsigned long long cursorEnd;  // src: GUESS (medium) table end
            if (itemCount2) {
                cursor = (void**)g_MainLoop_SetupJobs_BSTArrayHeapAllocator;
                cursorEnd = (unsigned long long)&((Struct_g_MainLoop_SetupJobs_BSTArrayHeapAllocator_el*)cursor)[itemCount2];
            } else {
                cursor = 0;
                cursorEnd = 0;
            }
            unsigned long long count2 = ((unsigned long long)(cursorEnd - (unsigned long long)cursor) + 7) >> 3;  // src: GUESS (medium) pointer count
            if ((unsigned long long)cursor > cursorEnd)
                count2 = 0;
            u64 idx2 = 0;  // src: GUESS (medium) loop index
            if (count2) {
                do {
                    void* entry = *cursor;  // src: GUESS (medium) table entry
                    if (sub_140ebb280(entry))
                        TaskGroupHandle_Wait(entry);
                    ++cursor;
                    ++idx2;
                } while (idx2 != count2);
            }
        } else if (cmd == 1) {
            AILinearTaskThreadManager_DisplayLoadingScreen();
        }
        SetEvent(this->workDone.event);
    } while (!this->bShutDown);
    this->bRunning = false;
    return 0;
}
