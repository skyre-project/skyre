// Scaleform__MemoryHeap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__MemoryHeap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Scaleform__MemoryHeap {
    SKD_METHOD void* MemoryHeap_140cf8e00();            // sub_140cf8e00
    SKD_METHOD unsigned long long AssignToCurrentThread(); // sub_140cf8f20
    SKD_METHOD unsigned char DumpMemoryLeaks();         // sub_140cf8f60
    SKD_METHOD void VisitChildHeaps(char* visitor /* src: GUESS (medium) */); // sub_140cf9030

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char _pad_8[0x10];
    uint64_t selfSize;                       // 18  // src: FO4_PDB (confidence: high) MemoryHeap::SelfSize (cleared in the constructor; in a run with fields that all agree)
    int32_t refCount;                        // 20  // src: FO4_PDB (confidence: high) MemoryHeap::RefCount (set to 1 by the constructor in both games)
    unsigned char _pad_24[0x4];
    uint64_t ownerThreadId;                  // 28  // src: FO4_PDB (confidence: high) MemoryHeap::OwnerThreadId (gets the current thread ID in AssignToCurrentThread)
    uint64_t autoRelease;                    // 30  // src: FO4_PDB (confidence: high) MemoryHeap::pAutoRelease (cleared in the constructor; in a run with fields that all agree)
    int32_t info;                            // 38  // src: FO4_PDB (confidence: medium) MemoryHeap::Info (start of the info block that the constructor zeroes as a whole)
    unsigned char _pad_3C[0x4];
    uint64_t infoMinAlign;                   // 40  // src: FO4_PDB (confidence: high) MemoryHeap::Info.Desc.MinAlign (same order and size inside the zeroed info block)
    uint64_t infoGranularity;                // 48  // src: FO4_PDB (confidence: high) MemoryHeap::Info.Desc.Granularity (same order and size inside the zeroed info block)
    uint64_t infoReserve;                    // 50  // src: FO4_PDB (confidence: high) MemoryHeap::Info.Desc.Reserve (same order and size inside the zeroed info block)
    uint64_t infoThreshold;                  // 58  // src: FO4_PDB (confidence: high) MemoryHeap::Info.Desc.Threshold (same order and size inside the zeroed info block)
    uint64_t infoLimit;                      // 60  // src: FO4_PDB (confidence: high) MemoryHeap::Info.Desc.Limit (same order and size inside the zeroed info block)
    uint64_t infoHeapId;                     // 68  // src: FO4_PDB (confidence: high) MemoryHeap::Info.Desc.HeapId (same order and size inside the zeroed info block)
    uint64_t infoArena;                      // 70  // src: FO4_PDB (confidence: high) MemoryHeap::Info.Desc.Arena (same order and size inside the zeroed info block)
    unsigned char _pad_78[0x10];
    void* childHeapsPrev;                    // 88  // src: FO4_PDB (confidence: high) MemoryHeap::ChildHeaps.Root.pPrev (first link of the self-linked child heap list in the constructor)
    void* childHeapsNext;                    // 90  // src: FO4_PDB (confidence: high) MemoryHeap::ChildHeaps.Root.pNext (second link of the self-linked child heap list in the constructor)
    unsigned char heapLock[0x28];            // 98  // src: FO4_PDB (confidence: high) MemoryHeap::HeapLock (lock constructed here and held in DumpMemoryLeaks)
    uint16_t unkC0;                          // C0
};
static_assert(offsetof(Scaleform__MemoryHeap, unkC0) == 0xC0, "Scaleform__MemoryHeap layout");
