// Scaleform__MemoryHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__MemoryHeap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Scaleform__MemoryHeap.cpp.
#include "types/Scaleform__MemoryHeap.h"
#include "types/GMemoryHeap.h"
namespace {
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

// sub_140cf8f60  name: Scaleform::MemoryHeap::DumpMemoryLeaks  // src: FO4_PDB (Scaleform::MemoryHeap::DumpMemoryLeaks, exact hash of the masked bytes, unique on both sides)
// sub_140cf8f60: lock this+0x98 critical section, call virtual slot 0x100 on this, unlock, return its byte result.
unsigned char Scaleform__MemoryHeap::DumpMemoryLeaks() {
    SKD_FN(140cf8f60);
    Scaleform__MemoryHeap* self = this;
    void* criticalSection = &self->heapLock;  // src: GUESS (medium) CRITICAL_SECTION embedded at +0x98
    EnterCriticalSection(criticalSection);
    // virtual slot 0x100 / 8 = 32; returns a byte result computed under the lock
    unsigned char result = ((GMemoryHeap*)self)->vtbl->DumpMemoryLeaks_Internal((GMemoryHeap*)self);  // src: GUESS (medium) result of the locked virtual call
    LeaveCriticalSection(criticalSection);
    return result;
}
