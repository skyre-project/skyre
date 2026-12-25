// DialogueItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/DialogueItem.cpp, src/game/actors/DialogueItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct DialogueResponse;
struct ExtraSayToTopicInfo;
struct Struct_1405ec770;
struct TESObjectREFR;
struct TESQuest;
struct TESTopic;
struct TESTopicInfo;

struct Struct_14068ddc0;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct DialogueItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t _refCount;                       // 00  mutable volatile std::uint32_t
    uint32_t pad04;                           // 04  std::uint32_t
    clib::BSSimpleList<DialogueResponse*> responses; // 08  BSSimpleList<DialogueResponse*>
    Struct_1405ec770* currentResponse;        // 18  BSSimpleList<DialogueResponse*>::Node*  (retail code: Struct_1405ec770)
    TESTopicInfo* info;                       // 20
    TESTopic* topic;                          // 28
    TESQuest* quest;                          // 30
    TESObjectREFR* speaker;                   // 38
    ExtraSayToTopicInfo* extraData;           // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DialogueItem* Ctor(TESQuest* ownerForm /* src: GUESS (low) */, TESTopic* srcList /* src: GUESS (low) */, TESTopicInfo* srcContainer /* src: GUESS (low) */, char* ctxData /* src: GUESS (low) */); // sub_1405ec490
    SKD_METHOD void Destruct();                         // sub_1405ec640
    SKD_METHOD bool FirstResponse();                    // sub_1405ec750
    SKD_METHOD bool NextResponse();                     // sub_1405ec770
    SKD_METHOD Struct_14068ddc0* GetCurrentResponse();  // sub_1405ec790
    SKD_METHOD unsigned long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, __int64 a3 /* src: GUESS (low) unused by this function */, __int64 aw4 /* src: GUESS (low) passed through to the buffer call */); // sub_1405eca60
    SKD_METHOD TESObjectREFR* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1405ecb90
    SKD_METHOD void RunResult(unsigned tag /* src: GUESS (low) */, bool notify /* src: GUESS (low) */); // sub_1405ec7b0
    SKD_METHOD void SetExtraData();                     // sub_1405ece70
    SKD_METHOD void DumpResponses(__int64 ctx /* src: GUESS (low) */, __int64 unusedArg3 /* src: GUESS (low) */, __int64 unusedArg4 /* src: GUESS (low) */); // sub_1405ec8e0
    SKD_METHOD char* Construct_1405ec460();             // sub_1405ec460
};

static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem layout");
static_assert(offsetof(DialogueItem, _refCount) == 0x00, "DialogueItem layout");
static_assert(offsetof(DialogueItem, pad04) == 0x04, "DialogueItem layout");
static_assert(offsetof(DialogueItem, responses) == 0x08, "DialogueItem layout");
static_assert(offsetof(DialogueItem, currentResponse) == 0x18, "DialogueItem layout");
static_assert(offsetof(DialogueItem, info) == 0x20, "DialogueItem layout");
static_assert(offsetof(DialogueItem, topic) == 0x28, "DialogueItem layout");
static_assert(offsetof(DialogueItem, quest) == 0x30, "DialogueItem layout");
static_assert(offsetof(DialogueItem, speaker) == 0x38, "DialogueItem layout");
static_assert(offsetof(DialogueItem, extraData) == 0x40, "DialogueItem layout");
