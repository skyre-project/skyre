// CombatPathingSearchPolicyFlank -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatPathingSearchPolicyFlank.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1408963e0;  // classhdr: method type
struct Struct_14085efd0;  // classhdr: method type
struct Struct_1404e9880;  // classhdr: method type
struct CombatNavmeshSearchT;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatPathingSearchPolicyFlank {
    SKD_METHOD char GetNodeConnections(Struct_1408963e0* fromNode /* src: GUESS (low) */, Struct_14085efd0* connections /* src: GUESS (low) */); // sub_140899e80
    SKD_METHOD float CalculateCost(void* query__p, Struct_1404e9880* point /* src: GUESS (medium) */); // sub_14089af30
    SKD_METHOD void* Setup(CombatNavmeshSearchT* navSearch /* src: GUESS (medium) */);   // sub_14089b040
    SKD_METHOD void SaveGame(void* stream__p);          // sub_14089b3c0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14089b400
    SKD_METHOD long long sub_14089b4b0(void* srcp__p);  // sub_14089b4b0
    static __declspec(noinline) int GetClassType();               // sub_14089d9c0
    SKD_METHOD void SaveGame_1408e44b0(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408e44b0
    SKD_METHOD void LoadGame_1408e45b0(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_1408e45b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                            // 00  src: SHAPE (as its methods read it)
    unsigned char _pad_8[0x8];
    void* list;                               // 10  src: GUESS (low)
    void* flankParams;                        // 18  src: GUESS (medium)
    unsigned char visitedCells[0x8];          // 20  src: GUESS (medium)
    unsigned char _pad_28[0x4];
    unsigned int capacity;                    // 2C  src: GUESS (medium)
    int freeCount;                            // 30  src: GUESS (medium)
    int freeIndex;                            // 34  src: GUESS (medium)
    void* sentinel;                           // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* entries;                            // 48  src: GUESS (medium)
    void* navmeshSearch;                      // 50  src: GUESS (medium)
};
static_assert(offsetof(CombatPathingSearchPolicyFlank, navmeshSearch) == 0x50, "CombatPathingSearchPolicyFlank layout");
