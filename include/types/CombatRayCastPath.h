// CombatRayCastPath -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatRayCastPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct CombatRayCastPath {
    SKD_METHOD bool BuildPath(char* payload /* src: GUESS (low) */, void* rec__p); // sub_1408de640
    SKD_METHOD bool GetResult(void* out__p);            // sub_1408de880
    SKD_METHOD void BuildPath_1408deb50(void* a2__p);   // sub_1408deb50
    SKD_METHOD void* Construct_1408e3330();             // sub_1408e3330

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    void* unk00;                              // 00
    uint8_t startLocation[42];                // 08  std::uint8_t [0x2A]  // src: GUESS (confidence: medium) (first pathing location, stands before the end location)
    uint8_t flags;                            // 32  std::uint8_t  // src: GUESS (confidence: medium) +0x32 (old: unk32)
    unsigned char _pad_33[0x5];
    uint8_t endLocation[42];                  // 38  std::uint8_t [0x2A]  // src: FO4_PDB (confidence: medium) CombatRayCastPath::EndLocation (old: unk38)
    uint8_t unk62;                            // 62  std::uint8_t
    unsigned char _pad_63[0x5];
    uint32_t result;                          // 68  std::uint32_t  // src: FO4_PDB (confidence: high) CombatRayCastPath::eResult (old: unk68)
    unsigned char _pad_6C[0x4];
    uint64_t resultPath;                      // 70  std::uint64_t  // src: GUESS (confidence: medium) (array the found path is copied into)
    unsigned char _pad_78[0x8];
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
};
static_assert(offsetof(CombatRayCastPath, unk00) == 0x00, "CombatRayCastPath layout");
static_assert(offsetof(CombatRayCastPath, startLocation) == 0x08, "CombatRayCastPath layout");
static_assert(offsetof(CombatRayCastPath, flags) == 0x32, "CombatRayCastPath layout");
static_assert(offsetof(CombatRayCastPath, endLocation) == 0x38, "CombatRayCastPath layout");
static_assert(offsetof(CombatRayCastPath, unk62) == 0x62, "CombatRayCastPath layout");
static_assert(offsetof(CombatRayCastPath, result) == 0x68, "CombatRayCastPath layout");
static_assert(offsetof(CombatRayCastPath, resultPath) == 0x70, "CombatRayCastPath layout");
static_assert(offsetof(CombatRayCastPath, unk80) == 0x80, "CombatRayCastPath layout");
