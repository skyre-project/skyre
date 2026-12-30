// BSThreadStagesManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSThreadStagesManager.h
#include "types/BSThreadStagesManager.h"
#include "types/Struct_140ec19d0.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "skd_ints.h"
namespace {
// Struct_140ec1c40_group: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec1c40_group {
    void* events;                        // 00  src: GUESS (medium)
    unsigned int eventCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ec1c40_group) == 0x10, "Struct_140ec1c40_group layout");
}
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* h);
namespace {
// Struct_140ec1cc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec1cc0_entry {
    void* events;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec1cc0_entry) == 0x8, "Struct_140ec1cc0_entry layout");
}
namespace {
}
namespace {
// Struct_140ec1d80_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec1d80_slot {
    void* events;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec1d80_slot) == 0x8, "Struct_140ec1d80_slot layout");
}
extern "C" void* DAT_143220a98;
extern "C" __declspec(thread) unsigned int tls_threadStageIndex;
namespace {
// Struct_140ec1d30_DAT_143220a98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec1d30_DAT_143220a98 {
    unsigned char _pad_0[0x8];
    char* threadEntries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec1d30_DAT_143220a98) == 0x10, "Struct_140ec1d30_DAT_143220a98 layout");
}
namespace {
// Struct_140ec1d30_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec1d30_tlsBlock {
    unsigned char _pad_0[0x880];
    unsigned int threadSlot;  // 880  src: GUESS (low)
    unsigned char _pad_884[0x4];
};
static_assert(sizeof(Struct_140ec1d30_tlsBlock) == 0x888, "Struct_140ec1d30_tlsBlock layout");
}
extern "C" unsigned long _tls_index;

// sub_140ec1c40  name: BSThreadStagesManager::Reset  // src: FO4_PDB (?Reset@BSThreadStagesManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 8.7)
// Resets every event handle in a two-level handle table (outer count at +0x10, inner groups at +0x8).
int BSThreadStagesManager::Reset() {
    SKD_FN(140ec1c40);
    Struct_140ec19d0* table /* src: GUESS (medium) */ = (Struct_140ec19d0*)this;  // src: GUESS (confidence: low) (read off the code: handleTable -> Struct_140ec19d0)
    unsigned groupIndex;  // src: GUESS (medium)
    unsigned long long lastResult = 0;  // src: GUESS (medium) last ResetEvent result, returned as int
    for (groupIndex = 0; groupIndex < table->stageGroupCount; groupIndex = groupIndex + 1) {
        lastResult = (unsigned long long)table->stageGroups;
        Struct_140ec1c40_group* group = (Struct_140ec1c40_group*)((void**)lastResult)[groupIndex];  // src: GUESS (medium)
        if (group) {
            unsigned eventIndex;  // src: GUESS (medium)
            for (eventIndex = 0; eventIndex < group->eventCount; eventIndex = eventIndex + 1) {
                lastResult = (unsigned)ResetEvent(((void**)group->events)[eventIndex]);
            }
        }
    }
    return lastResult;
}

// sub_140ec1cc0  name: BSThreadStagesManager::Test  // src: FO4_PDB (BSThreadStagesManager::Test, Diaphora best match (Local affinity, ratio 1.000), agrees with candidate rank 1)
bool BSThreadStagesManager::Test(unsigned int auiThread /* name src: FO4_PDB */, unsigned int auiStage /* name src: FO4_PDB */) {
    SKD_FN(140ec1cc0);
    BSThreadStagesManager* table /* src: GUESS (medium) */ = this;
    Struct_140ec1cc0_entry* entry = (Struct_140ec1cc0_entry*)((void**)(table->threadEntries))[auiThread];  // src: GUESS (medium)
    if (!entry)
        return true;
    HANDLE handle = ((HANDLE*)(entry->events))[auiStage];  // src: GUESS (medium)
    return WaitForSingleObject(handle, 0) == 0;  // zero timeout: poll whether the handle is signaled
}

// sub_140ec1d80  name: BSThreadStagesManager::TestThreadStage  // src: FO4_PDB (BSThreadStagesManager::TestThreadStage, exact hash of the masked bytes, unique on both sides)
// static
bool BSThreadStagesManager::TestThreadStage(unsigned int slotIndex /* src: GUESS (low) */, unsigned int entryIndex /* src: GUESS (low) */) {
    SKD_FN(140ec1d80);
    Struct_140ec19d0* manager = (Struct_140ec19d0*)BSTSingletonSDMBase_QInstancePtr_pinstanceS_2;  // src: GUESS (medium)
    void** slotTable = (void**)manager->stageGroups;  // src: GUESS (medium)
    Struct_140ec1d80_slot* slot = (Struct_140ec1d80_slot*)slotTable[slotIndex];  // src: GUESS (medium)
    if (!slot)
        return true;  // no slot entry means nothing to wait on
    void** obj = (void**)slot->events;  // src: GUESS (medium)
    HANDLE eventHandle = obj[entryIndex];  // src: GUESS (medium)
    return WaitForSingleObject(eventHandle, 0) == 0;  // zero timeout: poll only
}

// sub_140ec1e40  name: BSThreadStagesManager::QLocalStageIndex  // src: FO4_PDB (order: between 140ec1d80 and 140ec2130; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 28)
// sub_140ec1e40: returns the thread-local dword at TLS +0x880.
// static
unsigned BSThreadStagesManager::QLocalStageIndex() {
    SKD_FN(140ec1e40);
    return tls_threadStageIndex;
}

// sub_140ec1d30  name: BSThreadStagesManager::SetThreadStage  // src: FO4_PDB (order: between 140ec1cc0 and 140ec1d80; position, no other candidate close, 1 direct neighbour paired; FO4 size 59, here 66)
// sub_140ec1d30 -- signal the idx'th event of the calling thread's wait-event table. The thread's
// slot number lives in module TLS at +0x880; slots index a global table (+8) whose entry
// holds an array of event HANDLEs. When the thread has no table entry nothing is signalled.
// static
int BSThreadStagesManager::SetThreadStage(unsigned idx /* src: GUESS (high) */) {
    SKD_FN(140ec1d30);
    u64 eventIndex = idx;  // src: GUESS (medium) widened copy of idx
    Struct_140ec1d30_tlsBlock* tlsBlock = (Struct_140ec1d30_tlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (medium) module TLS block
    unsigned threadSlot = tlsBlock->threadSlot;  // src: GUESS (medium) per-thread slot number
    int fallbackRet = (int)(long long)BSTSingletonSDMBase_QInstancePtr_pinstanceS_2;  // src: GUESS (low) returned when no table entry
    void*** eventTable = ((void****)(((Struct_140ec1d30_DAT_143220a98*)BSTSingletonSDMBase_QInstancePtr_pinstanceS_2)->threadEntries))[(unsigned long long)threadSlot];  // src: GUESS (medium) event array for this slot
    if (eventTable) return SetEvent((*(void***)eventTable)[eventIndex]);
    return fallbackRet;  // src: GUESS (low)
}

// sub_140ec1e10  name: BSThreadStagesManager::SetLocalStageIndex  // src: FO4_PDB (order: between 140ec1d80 and 140ec2130; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 30)
// sub_140ec1e10: sets the 32-bit thread-local value at module TLS offset +0x880.
// static
void BSThreadStagesManager::SetLocalStageIndex(unsigned int val) {
    SKD_FN(140ec1e10);
    tls_threadStageIndex = val;
}
