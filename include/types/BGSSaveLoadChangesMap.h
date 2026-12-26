// BGSSaveLoadChangesMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSSaveLoadChangesMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveLoadChangesMap {
    SKD_METHOD void* Construct_140613000();             // sub_140613000
    SKD_METHOD void RemoveAllChanges();                 // sub_140613140
    SKD_METHOD char GetChanges(int key /* src: GUESS (low) */, void* arg__p); // sub_1406132c0
    SKD_METHOD void AddChangeFlags(int key /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */); // sub_140613570
    SKD_METHOD void SetChangeFlags(unsigned key /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */); // sub_1406136a0
    SKD_METHOD char RemoveChanges(int key /* src: GUESS (medium) (passed by address as lookup key) */); // sub_140613850
    SKD_METHOD unsigned* GetChangeFlags(unsigned* out /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */); // sub_140613330
    SKD_METHOD bool CheckChangeFlags(unsigned key /* src: GUESS (medium) */, int flagMask /* src: GUESS (medium) */); // sub_140613400
    SKD_METHOD unsigned long long* GetChangeBuffer(unsigned long long* outValue /* src: GUESS (medium) */, unsigned key /* src: GUESS (high) */); // sub_1406134a0
    SKD_METHOD unsigned char RemoveChangeFlags(unsigned key /* src: GUESS (high) */, int mask /* src: GUESS (medium) */); // sub_140613900

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];                // 0C
    uint32_t unk14;                          // 14
    void* terminator;                        // 18  // src: FO4_PDB (confidence: high) BGSSaveLoadChangesMap::pTerminator (set to the scatter table terminator in the constructor in both games)
    unsigned char _pad_20[0x8];
    uint64_t table;                          // 28  // src: FO4_PDB (confidence: high) BGSSaveLoadChangesMap::pTable (table pointer cleared in the constructor just before the lock is built)
    uint32_t rwLock;                         // 30  // src: FO4_PDB (confidence: high) BGSSaveLoadChangesMap::RWLock (built by the read-write lock constructor last in both constructors)
};
static_assert(offsetof(BGSSaveLoadChangesMap, rwLock) == 0x30, "BGSSaveLoadChangesMap layout");
