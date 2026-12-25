// TESQuestTarget -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESQuestTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESQuest;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct TESQuestTarget {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint8_t flags;                            // 00  REX::TEnumSet<Flag, std::uint8_t>
    uint8_t pad01[7];                         // 01  std::uint8_t [7]
    clib::TESCondition conditions;            // 08  TESCondition
    uint32_t alias;                           // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t
    clib::TeleportPath teleportPath;          // 18  TeleportPath

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned* GetTargetRef(unsigned* out /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, TESQuest* src /* src: GUESS (medium) */); // sub_1403e2be0
    SKD_METHOD unsigned* GetTrackingRef(unsigned* out /* src: GUESS (high) */, TESQuest* quest /* src: GUESS (medium) */); // sub_1403e2cf0
    SKD_METHOD void Load(TESFile* apFile /* name src: FO4_PDB */); // sub_1403e2a80
};

static_assert(sizeof(TESQuestTarget) == 0x60, "TESQuestTarget layout");
static_assert(offsetof(TESQuestTarget, flags) == 0x00, "TESQuestTarget layout");
static_assert(offsetof(TESQuestTarget, pad01) == 0x01, "TESQuestTarget layout");
static_assert(offsetof(TESQuestTarget, conditions) == 0x08, "TESQuestTarget layout");
static_assert(offsetof(TESQuestTarget, alias) == 0x10, "TESQuestTarget layout");
static_assert(offsetof(TESQuestTarget, pad14) == 0x14, "TESQuestTarget layout");
static_assert(offsetof(TESQuestTarget, teleportPath) == 0x18, "TESQuestTarget layout");
