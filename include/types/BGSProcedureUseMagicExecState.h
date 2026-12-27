// BGSProcedureUseMagicExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureUseMagicExecState/BGSProcedureUseMagicExecState.cpp, src/shared/tesforms/BGSProcedureUseMagicExecState/BGSProcedureUseMagicExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureUseMagicExecState,IProcedureTreeExecState>) at 00, BSTEventSink<TESSpellCastEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSpellCastEvent>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0, BSTEventSink<TESSpellCastEvent>=8
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<TESSpellCastEvent> at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"
#include "types/BSTEvent.h"

struct IAIWorldLocation;
struct BGSProcedureTravelExecState;
struct MagicItem;
struct BGSProcedureUseMagicExecState;

struct TESSpellCastEvent;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureUseMagicExecState_vtbl {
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
static_assert(sizeof(BGSProcedureUseMagicExecState_vtbl) == 0x48, "BGSProcedureUseMagicExecState vtable");

struct BGSProcedureUseMagicExecState : public BGSTypedItem, public BSTEventSinkT<TESSpellCastEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureUseMagicExecState();    // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404906c0
    virtual void vf2() override;                        // slot 002  retail: sub_140490770
    virtual void vf6() override;                        // slot 006  retail: sub_140490860
    virtual void vf7() override;                        // slot 007  retail: sub_140490a60
    virtual void vf8() override;                        // slot 008  retail: sub_140490da0

    // flat union member was: const BGSProcedureUseMagicExecState_vtbl* vtbl; // classhdr: vtable access

    uint32_t movementState;                   // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t castingState;                    // 14  std::uint32_t  // src: FO4_PDB +0x14 (old: unk14)
    int32_t castFailureInfo;                  // 18  std::int32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    IAIWorldLocation* location;               // 20  // src: FO4_PDB +0x20 (old: unk20)
    IAIWorldLocation* targetLocation;         // 28  // src: FO4_PDB +0x28 (old: unk28)
    BGSProcedureTravelExecState* travelExecState;  // 30  // src: FO4_PDB +0x30 (old: unk30)
    MagicItem* magic;                         // 38  (retail code: MagicItem)  // src: FO4_PDB +0x38 (old: unk38)
    int32_t spellType;                        // 40  std::int32_t  // src: FO4_PDB +0x40 (old: unk40)
    uint32_t caster;                          // 44  std::uint32_t  // src: FO4_PDB +0x44 (old: unk44)
    uint32_t target;                          // 48  std::uint32_t  // src: FO4_PDB +0x48 (old: unk48)
    uint32_t castingSource;                   // 4C  std::uint32_t  // src: FO4_PDB +0x4C (old: unk4C)
    int16_t spellsToCast;                     // 50  std::int16_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_52[0x2];
    int32_t timer;                            // 54  std::int32_t  // src: FO4_PDB +0x54 (old: unk54)
    unsigned char _pad_58[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureUseMagicExecState* Construct();           // sub_140490420
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const TESSpellCastEvent* expected_ /* src: GUESS (low) */, BSTEventSourceT<TESSpellCastEvent>* a_eventSource) override; // base BSTEventSink<TESSpellCastEvent> at 8, slot 001  sub_140490620
    SKD_METHOD void CleanUp(Actor** arContext /* name src: FO4_PDB */);   // sub_1404906c0
    SKD_METHOD void RecycleChildren();                  // sub_140490770
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* arg /* src: GUESS (low) */);  // sub_140490860
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* ctx /* src: GUESS (low) */); // sub_140490a60
    SKD_METHOD char* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;  // sub_140491020
    SKD_METHOD void** Destruct();                       // sub_1404904d0
};

static_assert(sizeof(BGSProcedureUseMagicExecState) == 0x60, "BGSProcedureUseMagicExecState layout");
// inherit.py: base BSTEventSink<TESSpellCastEvent> at 0x08 (was offsetof(BGSProcedureUseMagicExecState, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(BGSProcedureUseMagicExecState, movementState) == 0x10, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, castingState) == 0x14, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, castFailureInfo) == 0x18, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, location) == 0x20, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, targetLocation) == 0x28, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, travelExecState) == 0x30, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, magic) == 0x38, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, spellType) == 0x40, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, caster) == 0x44, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, target) == 0x48, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, castingSource) == 0x4C, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, spellsToCast) == 0x50, "BGSProcedureUseMagicExecState layout");
static_assert(offsetof(BGSProcedureUseMagicExecState, timer) == 0x54, "BGSProcedureUseMagicExecState layout");
