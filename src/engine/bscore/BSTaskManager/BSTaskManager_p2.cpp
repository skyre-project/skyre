// BSTaskManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTaskManager.cpp.
#include <windows.h>
#include <stdint.h>
#include "types/BSTaskManager.h"
#include "types/IOManager.h"
#include "types/BSTask.h"

namespace {
// Struct_140fc2bb0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc2bb0_entry {
    unsigned char _pad_0[0x60];
    unsigned char shouldExit;  // 60  src: GUESS (medium)
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140fc2bb0_entry) == 0x68, "Struct_140fc2bb0_entry layout");
}

namespace {
// Struct_140fc2bb0_entryAgain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc2bb0_entryAgain {
    unsigned char _pad_0[0x50];
    unsigned long long wakeEvent;           // 50  src: GUESS (medium)
    unsigned long long semaphore;           // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc2bb0_entryAgain) == 0x60, "Struct_140fc2bb0_entryAgain layout");
}
extern "C" void BSThread_Close(void* p);  // 140ce4190
struct Source;
extern "C" void BSTEventSource_enum_BSTaskManagerWaitAction_Notify(void* src, void* evt);  // 140fc5470

// sub_140fc2bb0  name: BSTaskManager::Shutdown  // src: LE_MAP (?Shutdown@BSTaskManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.2)
// Loop over array at +0x98 (count at +0xA8): set flag, SetEvent, ReleaseSemaphore, sub_140ce4190 per entry.
void BSTaskManager::Shutdown() {
    SKD_FN(140fc2bb0);
    for (unsigned i = 0; i < this->workerThreadCount; ++i) {  // src: GUESS (high)
        Struct_140fc2bb0_entry* entry = (Struct_140fc2bb0_entry*)((char**)this->workerThreads)[i];  // src: GUESS (medium)
        entry->shouldExit = 1;
        Struct_140fc2bb0_entryAgain* entryAgain = (Struct_140fc2bb0_entryAgain*)((char**)this->workerThreads)[i];  // src: GUESS (low)
        SetEvent((HANDLE)entryAgain->wakeEvent);
        ReleaseSemaphore((HANDLE)entryAgain->semaphore, 1, nullptr);
        BSThread_Close(((char**)this->workerThreads)[i]);  // src: GUESS (low)
    }
}

// sub_140fc30e0  name: IOManager::WaitForTask  // src: FO4_PDB (order: between 140fc2f60 and 140fc6660; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 114, here 114)
// sub_140fc30e0: poll loop on a1+0x40 with event value 1, Sleep(0) up to 10000 times then Sleep(1); returns (a2->+0xC)-3 when it is outside 3..4.
// body: MUDCRAB (bscore/IOManager_fc30e0.cpp)
void BSTaskManager::WaitForTaskCompletion(BSTask* task /* src: GUESS (medium) */) {
    SKD_FN(140fc30e0);
    unsigned int spinCount = 0;  // src: GUESS (medium) counts Sleep(0) iterations
    for (;;) {
        // done in the task states 3 and 4
        if (task->taskState != 3 && task->taskState != 4)
            return;
        int eventValue = 1;  // src: GUESS (medium) event payload passed by pointer
        BSTEventSource_enum_BSTaskManagerWaitAction_Notify(&this->waitActionSource[0], &eventValue);
        if (spinCount < 10000) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
}
