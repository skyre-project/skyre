// CombatCoverSearchData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatCoverSearchData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatController;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatCoverSearchData {
    SKD_METHOD char* Construct_140813880(CombatController* combat /* src: LE_MAP */, int coverType /* src: LE_MAP */, float unk14 /* src: GUESS (low) */, float unk18 /* src: GUESS (low) */); // sub_140813880
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140813d70
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140813f00
    SKD_METHOD char* Construct_1408137c0();             // sub_1408137c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    unsigned char unk04[0x4];                // 04
    unsigned char unk08[0x4];                // 08
    unsigned char unk0C[0x4];                // 0C
    unsigned char unk10[0x1];                // 10
    unsigned char unk11[0x3];                // 11
    unsigned char unk14[0x4];                // 14
    unsigned char unk18[0x4];                // 18
    unsigned char unk1C[0xC];                // 1C
    unsigned char unk28[0x10];               // 28
    void* unk38;                             // 38
    uint32_t unk40;                          // 40
    unsigned char _pad_44[0x4];
    uint32_t unk48;                          // 48
    unsigned char _pad_4C[0x4];
    void* unk50;                             // 50
};
static_assert(offsetof(CombatCoverSearchData, unk50) == 0x50, "CombatCoverSearchData layout");
