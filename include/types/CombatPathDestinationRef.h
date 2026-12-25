// CombatPathDestinationRef -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathDestinationRef.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathT;  // classhdr: method type
struct CombatPathDestinationRef {
    SKD_METHOD unsigned Update(CombatPath* request /* src: GUESS (low) */); // sub_1408dbeb0
    SKD_METHOD char* Construct_1408dbce0(Actor* target /* src: GUESS (high) */, float radius /* src: GUESS (medium) */); // sub_1408dbce0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408dbfe0
    SKD_METHOD uint8_t UpdateRef(CombatPathT* srcRec /* src: GUESS (low) */); // sub_1408dc040
    SKD_METHOD void SetupRequest(int* owner /* src: GUESS (low) */); // sub_1408dbda0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    unsigned char _pad_4[0x4];
    float unk08;                             // 08
    float unk0C;                             // 0C
    float unk10;                             // 10
    unsigned char _pad_14[0x4];
    void* unk18;                             // 18
    float unk20;                             // 20
    float unk24;                             // 24
    float unk28;                             // 28
};
static_assert(offsetof(CombatPathDestinationRef, unk28) == 0x28, "CombatPathDestinationRef layout");
