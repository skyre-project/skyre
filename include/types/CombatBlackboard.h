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
    unsigned char map[0x4];                  // 08  // src: FO4_PDB (confidence: medium) CombatBlackboard::Map (hash map that entries are inserted into while loading)
    uint32_t mapCapacity;                    // 0C  // src: FO4_PDB (confidence: medium) (part of CombatBlackboard::Map, a BSTHashMap: the bucket mask is this minus one)
    uint32_t mapFree;                        // 10  // src: FO4_PDB (confidence: medium) (part of Map: capacity minus this is the number of entries)
    unsigned char _pad_14[0x4];
    void* mapSentinel;                       // 18  // src: FO4_PDB (confidence: medium) (part of Map: a chain ends with it)
    unsigned char _pad_20[0x8];
    void* mapEntries;                        // 28  // src: FO4_PDB (confidence: medium) (part of Map: the entries, found by the hash)
    void* stackBuffer;                       // 30  // src: FO4_PDB (confidence: high) CombatBlackboard::Stack.pBuffer (buffer that loaded values are written into and that grows)
    uint32_t stackBufferSize;                // 38  // src: FO4_PDB (confidence: high) CombatBlackboard::Stack.uiBufferSize (compared with the new used size before the buffer is grown)
    uint32_t stackSize;                      // 3C  // src: FO4_PDB (confidence: high) CombatBlackboard::Stack.uiSize (used bytes, raised by each value's size rounded to four)
    unsigned char flags[0x8];                // 40  // src: FO4_PDB (confidence: medium) (CombatBlackboard::uiFlags)
};
static_assert(offsetof(CombatBlackboard, flags) == 0x40, "CombatBlackboard layout");
