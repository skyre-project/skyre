// BGSProcedureDialogueExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureDialogueExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureDialogueExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureDialogueExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureDialogueExecState_vtbl {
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
static_assert(sizeof(BGSProcedureDialogueExecState_vtbl) == 0x48, "BGSProcedureDialogueExecState vtable");

struct BGSProcessContext;
struct BGSProcedureDialogueExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureDialogueExecState();    // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140461e50
    virtual void vf3() override;                        // slot 003  retail: sub_14045ac10
    virtual void vf6() override;                        // slot 006  retail: sub_140461f90
    virtual void vf7() override;                        // slot 007  retail: sub_140462030
    virtual void vf8() override;                        // slot 008  retail: sub_1404620a0

    // flat union member was: const BGSProcedureDialogueExecState_vtbl* vtbl; // classhdr: vtable access

    float eventWaitTimer;                     // 08  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) BGSProcedureDialogueExecState::fEventWaitTimer (old: unk08)
    int32_t initiatingActorHandle;            // 0C  std::int32_t  // src: FO4_PDB (confidence: medium) BGSProcedureDialogueExecState::hInitiatingActor (old: unk0C)
    int32_t targetActorHandle;                // 10  std::int32_t  // src: FO4_PDB (confidence: medium) BGSProcedureDialogueExecState::hTargetActor (old: unk10)
    unsigned char _pad_14[0x4];
    uint8_t topicSelection[16];               // 18  std::uint8_t [0x10]  // src: FO4_PDB (confidence: high) BGSProcedureDialogueExecState::TopicSelection (saved and loaded after the two actor handles in both games)
    bool completed;                           // 28  std::uint8_t [0x8]  // src: FO4_PDB (confidence: high) BGSProcedureDialogueExecState::bCompleted (old: unk28)
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureDialogueExecState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140458cc0
    SKD_METHOD void** Destruct();                       // sub_140461e10
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140461f90
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */);  // sub_140462030
    SKD_METHOD void ProcessHigh(char*** procRef /* src: GUESS (medium) */); // sub_1404620b0
    SKD_METHOD void ProcessLow(BGSProcessContext* ctx /* src: GUESS (low) */); // sub_140462340
};

static_assert(sizeof(BGSProcedureDialogueExecState) == 0x30, "BGSProcedureDialogueExecState layout");
static_assert(offsetof(BGSProcedureDialogueExecState, eventWaitTimer) == 0x08, "BGSProcedureDialogueExecState layout");
static_assert(offsetof(BGSProcedureDialogueExecState, initiatingActorHandle) == 0x0C, "BGSProcedureDialogueExecState layout");
static_assert(offsetof(BGSProcedureDialogueExecState, targetActorHandle) == 0x10, "BGSProcedureDialogueExecState layout");
static_assert(offsetof(BGSProcedureDialogueExecState, topicSelection) == 0x18, "BGSProcedureDialogueExecState layout");
static_assert(offsetof(BGSProcedureDialogueExecState, completed) == 0x28, "BGSProcedureDialogueExecState layout");
