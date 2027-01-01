// CompactingStore__BatchDeallocateOperation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsplatform/CompactingStore/CompactingStore__BatchDeallocateOperation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CompactingStore__Store;
struct CompactingStore__BatchDeallocateOperation {
    SKD_METHOD void* BatchDeallocateOperation();        // sub_140ce7260
    SKD_METHOD void Destruct_140ce72b0() noexcept;      // sub_140ce72b0
    __declspec(noinline) void Reset(unsigned char releaseChunks /* src: GUESS (medium) */); // sub_140ce7470

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint64_t handleArenaHead;                // 08  // src: FO4_PDB (confidence: high) BatchDeallocateOperation::HandleArena.pHead (list head cleared and pointed to by the next field in both constructors)
    void* handleArenaTail;                   // 10  // src: FO4_PDB (confidence: high) BatchDeallocateOperation::HandleArena.ppTail (set to the address of the list head in both constructors)
    uint64_t handleArenaCurr;                // 18  // src: FO4_PDB (confidence: high) BatchDeallocateOperation::HandleArena.pCurr (same run of constructor fields, same order after the list head and tail)
    uint64_t handleArenaAvail;               // 20  // src: FO4_PDB (confidence: high) BatchDeallocateOperation::HandleArena.pAvail (same run of constructor fields, same order after the list head and tail)
    uint64_t handleArenaCurrAddPos;          // 28  // src: FO4_PDB (confidence: high) BatchDeallocateOperation::HandleArena.pCurrAddPos (same run of constructor fields, same order after the list head and tail)
    uint64_t handleArenaCurrHeadPos;         // 30  // src: FO4_PDB (confidence: high) BatchDeallocateOperation::HandleArena.pCurrHeadPos (same run of constructor fields, same order after the list head and tail)
    uint32_t handleArenaSize;                // 38  // src: FO4_PDB (confidence: high) BatchDeallocateOperation::HandleArena.Size (32-bit count cleared at the end of the arena run, just before the store pointer)
    unsigned char _pad_3C[0x4];
    CompactingStore__Store* store;           // 40  // src: FO4_PDB (confidence: high) (CompactingStore::BatchDeallocateOperation::pStore)  // type src: FO4_PDB
    uint64_t track;                          // 48  // src: FO4_PDB (confidence: high) BatchDeallocateOperation::pTrack (cleared between the store pointer and the tracking flag in both constructors)
    uint8_t unk50;                           // 50
};
static_assert(offsetof(CompactingStore__BatchDeallocateOperation, unk50) == 0x50, "CompactingStore__BatchDeallocateOperation layout");
