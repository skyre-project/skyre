// BGSProcedureDialogueActivateExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureDialogueActivateExecState/BGSProcedureDialogueActivateExecState.cpp, src/shared/tesforms/BGSProcedureDialogueActivateExecState/BGSProcedureDialogueActivateExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BSPathingRequest;
struct IAIWorldLocation;
struct BGSProcedureDialogueActivateExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureDialogueActivateExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(BGSProcedureDialogueActivateExecState_vtbl) == 0x48, "BGSProcedureDialogueActivateExecState vtable");

struct BGSProcessContext;
struct BGSProcedureDialogueActivateExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureDialogueActivateExecState(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140463140
    virtual void vf2() override;                        // slot 002  retail: sub_140462fe0
    virtual void vf3() override;                        // slot 003  retail: sub_140464540
    virtual void vf6() override;                        // slot 006  retail: sub_1404632c0
    virtual void vf7() override;                        // slot 007  retail: sub_1404634d0
    virtual void vf8() override;                        // slot 008  retail: sub_1404637f0

    // flat union member was: const BGSProcedureDialogueActivateExecState_vtbl* vtbl; // classhdr: vtable access

    IAIWorldLocation* waitLocation;           // 08  (run time: IAIWorldLocation)  // src: FO4_PDB +0x8 (old: unk08)
    void* targetTriggerLocation;              // 10  // src: FO4_PDB +0x10 (old: unk10)
    BSPathingRequest* pathRequest;            // 18  // src: FO4_PDB +0x18 (old: unk18)  // type src: FO4_PDB
    uint32_t actorToSpeakToHandle;            // 20  std::uint32_t  // src: FO4_PDB +0x20 (old: refHandle)
    float aiSocialTimerToWaitForEvent;        // 24  // src: EXE +0x24 (old: unk24)
    uint8_t topicSelection[16];               // 28  std::uint8_t [0x10]  // src: FO4_PDB (confidence: high) BGSProcedureDialogueActivateExecState::TopicSelection (topic union built in the constructor and destroyed in the destructor)
    void* dialogueExecState;                  // 38  // src: FO4_PDB +0x38 (old: unk38)
    uint8_t headTrackTarget;                  // 40  std::uint8_t  // src: FO4_PDB +0x40 (old: unk40)
    uint8_t sceneRequested;                   // 41  std::uint8_t  // src: FO4_PDB +0x41 (old: unk41)
    uint8_t scenePlaying;                     // 42  std::uint8_t  // src: FO4_PDB +0x42 (old: unk42)
    unsigned char _pad_43[0x5];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSProcedureDialogueActivateExecState* Construct();           // sub_140462e00
    SKD_METHOD int RecycleChildren();                   // sub_140462fe0
    SKD_METHOD int ExecuteState(char*** handleSlot /* src: GUESS (medium) */); // sub_140463150
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* extra /* src: GUESS (low) */); // sub_1404632c0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* packageData /* src: GUESS (low) */); // sub_1404634d0
    SKD_METHOD BGSProcedureDialogueActivateExecState* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_140464410
    SKD_METHOD void Init(unsigned* handle /* src: GUESS (high) */, bool flag /* src: GUESS (low) */); // sub_140462e70
    SKD_METHOD void** Destruct();                       // sub_140462f70
    SKD_METHOD void ProcessHigh(char** ctx /* src: GUESS (high) */); // sub_140463800
    SKD_METHOD long long ProcessLow(BGSProcessContext* refPtr /* src: GUESS (low) */); // sub_1404640a0
};

static_assert(sizeof(BGSProcedureDialogueActivateExecState) == 0x48, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, waitLocation) == 0x08, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, targetTriggerLocation) == 0x10, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, pathRequest) == 0x18, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, actorToSpeakToHandle) == 0x20, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, aiSocialTimerToWaitForEvent) == 0x24, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, topicSelection) == 0x28, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, dialogueExecState) == 0x38, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, headTrackTarget) == 0x40, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, sceneRequested) == 0x41, "BGSProcedureDialogueActivateExecState layout");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, scenePlaying) == 0x42, "BGSProcedureDialogueActivateExecState layout");
