// BGSLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocation.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BGSLocation.cpp.
#include "types/BGSLocation.h"
#include "mem_alloc_free_tag_sized_delete.h"
#include "global_names.h"  // global names
extern "C" bool BGSLocation_TryGetLocationPair(int, void*);
extern "C" void BSReadWriteLock_LockForWrite(void*);
extern "C" void BSReadWriteLock_UnlockForWrite(void*);
extern "C" bool BSTScatterTable_InsertOrAssign_9c3a0(void*, const void*, const void*, void*);
extern "C" char DAT_1431a5738[];
extern "C" char DAT_14207b720[];
namespace {
struct LockG {
    void* l;
    __forceinline LockG(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~LockG() { BSReadWriteLock_UnlockForWrite(l); }
};
}

// sub_14029b1f0  name: BGSLocation::SetRefMetaDataFlag  // src: LE_MAP (?SetRefMetaDataFlag@BGSLocation@@SAXIW4FLAG@SpecialRefMetaData@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14029b1f0 -- set or clear bit `bit` of a flags word fetched for key `key` (sub_14029b0b0) and write it back through
// sub_14029c3a0 on the global registry DAT_14207b720, under alloc-tag 0x6b and the registry lock DAT_1431a5738.
// static
void BGSLocation::SetRefMetaDataFlag(unsigned key, unsigned bit, bool set) {
    SKD_FN(14029b1f0);
    unsigned long long cur = 0;  // src: GUESS (medium) (flags word, low 32 bits are the bits being edited)
    BGSLocation_TryGetLocationPair(key, &cur);
    unsigned mask = 1u << (bit & 0x1f);  // src: GUESS (high) (single-bit mask, shift wrapped to 0..31)
    if (set)
        *(unsigned*)&cur |= mask;
    else
        *(unsigned*)&cur &= ~mask;
    unsigned k[1];  // src: GUESS (medium) (one-element key array passed to the registry write)
    k[0] = key;
    char out[8];  // src: GUESS (low) (output buffer for sub_14029c3a0)
    AutoMemContext tag(MC_GAME_WORLD);  // src: GUESS (medium) (alloc tag scope)
    LockG lock(MetaMapLock);  // src: GUESS (high) (RAII guard around the registry write)
    BSTScatterTable_InsertOrAssign_9c3a0(g_BGSLocation_data, k, &cur, out);
}
