// CombatBlackboard -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBlackboard.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBlackboard {
    SKD_METHOD void Destruct_140810320();               // sub_140810320
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */); // sub_140810470
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */); // sub_140810590

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char dataOffsetMap[0x4];        // 08  // src: GUESS (confidence: medium) (hash map from each value's handler to its offset in the buffer)
    uint32_t unk0C;                          // 0C
    unsigned char _pad_10[0x18];
    void* unk28;                             // 28
    void* dataBuffer;                        // 30  // src: GUESS (confidence: high) (buffer that loaded values are written into and that is reallocated to grow)
    uint32_t dataCapacity;                   // 38  // src: GUESS (confidence: high) (buffer is grown when the new used size exceeds it)
    uint32_t dataSize;                       // 3C  // src: GUESS (confidence: high) (used bytes; a new value's aligned size is added to it)
    unsigned char flags[0x8];                // 40  // src: FO4_PDB (confidence: medium) (CombatBlackboard::uiFlags)
};
static_assert(offsetof(CombatBlackboard, flags) == 0x40, "CombatBlackboard layout");
