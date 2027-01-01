// BGSQuestObjective -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQuestObjective.cpp, src/shared/tesforms/BGSQuestObjective_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESQuest;
struct TESQuestTarget;

struct TESFile;  // classhdr: method type
struct Struct_1403e2a00;  // classhdr: method type
struct BGSQuestObjective {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSFixedString displayText;          // 00  BSFixedString
    TESQuest* ownerQuest;                     // 08
    TESQuestTarget** targets;                 // 10
    uint32_t numTargets;                      // 18  std::uint32_t
    uint16_t index;                           // 1C  std::uint16_t
    bool initialized;                         // 1E
    uint8_t state;                            // 1F  std::uint8_t  // src: FO4_PDB (confidence: high) BGSQuestObjective::cState (same place and size in a run of members that all agree)
    uint32_t flags;                           // 20  REX::TEnumSet<QUEST_OBJECTIVE_FLAGS, std::uint32_t>
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSQuestObjective* Construct();           // sub_14039ae80
    SKD_METHOD void InitItem(TESQuest* apUser /* name src: FO4_PDB */); // sub_14039b0c0
    SKD_METHOD char Load(TESFile* file /* src: GUESS (high) */); // sub_14039b130
    SKD_METHOD void AddTarget(Struct_1403e2a00* item /* src: GUESS (medium) */); // sub_14039b240
    SKD_METHOD void RemoveTarget(void* elem__p);        // sub_14039b350
    SKD_METHOD void ClearTargetList();                  // sub_14039b440
    SKD_METHOD void SetState(int newState /* src: GUESS (medium) */); // sub_14039b500
    SKD_METHOD __int64 InitializeData();                // sub_14039afb0
    SKD_METHOD long long ProcessFlaggedTempRequest(long long arg /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_14039b790
    SKD_METHOD long long ProcessFormWithTempContext(void* target__p, char flag /* src: GUESS (low) */); // sub_14039b810
    SKD_METHOD void UpdateTargetList(void* a2__p);      // sub_14039ba30
    SKD_METHOD void SyncTargetList(void* arrHolder__p); // sub_14039bc60
};

static_assert(sizeof(BGSQuestObjective) == 0x28, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, displayText) == 0x00, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, ownerQuest) == 0x08, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, targets) == 0x10, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, numTargets) == 0x18, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, index) == 0x1C, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, initialized) == 0x1E, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, state) == 0x1F, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, flags) == 0x20, "BGSQuestObjective layout");
static_assert(offsetof(BGSQuestObjective, pad24) == 0x24, "BGSQuestObjective layout");
