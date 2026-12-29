// TESQuestStageItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESQuestStageItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESQuest;
struct TESQuestStage;

struct TESFile;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESQuestStageItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::TESCondition objConditions;         // 00  TESCondition
    TESQuest* nextQuest;                      // 08
    clib::BGSLocalizedStringDL logEntry;      // 10  BGSLocalizedStringDL
    uint8_t data;                             // 14  std::uint8_t
    uint8_t index;                            // 15  std::uint8_t
    bool hasLogEntry;                         // 16
    uint8_t pad17;                            // 17  std::uint8_t
    TESQuest* owner;                          // 18
    TESQuestStage* owningStage;               // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD const char* GetLogEntry(void** ownerForm /* src: GUESS (medium) */); // sub_1403e1cd0
    SKD_METHOD long long Resolve(bool skipCheck /* src: GUESS (medium) (caller flag; when clear, runs the lookup first) */); // sub_1403e1f60
    SKD_METHOD char* Construct();                       // sub_1403e1aa0
    SKD_METHOD bool Load(TESFile* stream /* src: GUESS (medium) */); // sub_1403e1b10
    SKD_METHOD TESQuest* InitItem(TESForm* hostObj /* src: GUESS (low) */, char* stageHolder /* src: GUESS (low) */); // sub_1403e1bd0
};

static_assert(sizeof(TESQuestStageItem) == 0x28, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, objConditions) == 0x00, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, nextQuest) == 0x08, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, logEntry) == 0x10, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, data) == 0x14, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, index) == 0x15, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, hasLogEntry) == 0x16, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, pad17) == 0x17, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, owner) == 0x18, "TESQuestStageItem layout");
static_assert(offsetof(TESQuestStageItem, owningStage) == 0x20, "TESQuestStageItem layout");
