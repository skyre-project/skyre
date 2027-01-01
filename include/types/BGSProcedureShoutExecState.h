// BGSProcedureShoutExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureShoutExecState/BGSProcedureShoutExecState.cpp, src/shared/tesforms/BGSProcedureShoutExecState/BGSProcedureShoutExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureShoutExecState,IProcedureTreeExecState>) at 00, BSTEventSink<TESSpellCastEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSpellCastEvent>) at 08 as the exe's RTTI records them; their members and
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

struct TESShout;
struct BGSProcedureShoutExecState;

struct TESSpellCastEvent;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_140484e30_ctx;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSProcedureShoutExecState_vtbl {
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
static_assert(sizeof(BGSProcedureShoutExecState_vtbl) == 0x48, "BGSProcedureShoutExecState vtable");

struct BGSProcedureShoutExecState : public BGSTypedItem, public BSTEventSinkT<TESSpellCastEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureShoutExecState();       // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140484b00
    virtual void vf2() override;                        // slot 002  retail: sub_140484b80
    virtual void vf6() override;                        // slot 006  retail: sub_140484c30
    virtual void vf7() override;                        // slot 007  retail: sub_140484e30
    virtual void vf8() override;                        // slot 008  retail: sub_1404850d0
    virtual BSEventNotifyControl ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSourceT<TESSpellCastEvent>* a_eventSource) override; // base BSTEventSink<TESSpellCastEvent> at 8, slot 001  retail: sub_140484a40

    // flat union member was: const BGSProcedureShoutExecState_vtbl* vtbl;  // classhdr: vtable access

    uint32_t shoutPosition;                   // 10  std::uint32_t  // src: GUESS (confidence: medium) (set to moving, turning, blocked or ready in ProcessHigh; saved with the state)
    uint32_t shoutState;                      // 14  std::uint32_t  // src: GUESS (confidence: medium) (step of the shout: switched on in ProcessHigh, set from the spell cast event)
    void* shoutLocation;                      // 18  // src: GUESS (confidence: medium) (world location from AllocateLocation; travel destination before shouting)
    void* travelState;                        // 20  // src: GUESS (confidence: high) (holds the BGSProcedureTravelExecState created to walk to the location)
    TESShout* shout;                          // 28  (retail code: TESShout)  // src: GUESS (confidence: medium) (shout form chosen from the package target, saved and loaded)
    uint32_t shoutObjectType;                 // 30  std::uint32_t  // src: GUESS (confidence: medium) (package target object type, used to pick a shout when none is set)
    uint32_t targetHandle;                    // 34  std::uint32_t  // src: GUESS (confidence: high) (handle from the target selector, passed to SetTarget and Shout)
    void* unk38;                              // 38
    uint32_t shouterHandle;                   // 40  std::uint32_t  // src: GUESS (confidence: medium) (set from the owning actor's handle; spell cast event compares its object with it)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSProcedureShoutExecState* Construct();           // sub_1404848a0
    SKD_METHOD __int64 ProcessEvent(TESSpellCastEvent* ctx /* src: GUESS (low) */);           // sub_140484a40
    SKD_METHOD long long CleanUp(unsigned long long* holder /* src: GUESS (medium) */);   // sub_140484b00
    SKD_METHOD void RecycleChildren();                  // sub_140484b80
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) save stream */, Opaque_140484e30_ctx* ctx /* src: GUESS (low) passed through to sub-loader */); // sub_140484e30
    SKD_METHOD unsigned long long* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);        // sub_140485330
    SKD_METHOD void** Destruct();                       // sub_140484930
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf, CustomActorPackageData* packageData /* src: GUESS (low) */); // sub_140484c30
};

static_assert(sizeof(BGSProcedureShoutExecState) == 0x48, "BGSProcedureShoutExecState layout");
// inherit.py: base BSTEventSink<TESSpellCastEvent> at 0x08 (was offsetof(BGSProcedureShoutExecState, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(BGSProcedureShoutExecState, shoutPosition) == 0x10, "BGSProcedureShoutExecState layout");
static_assert(offsetof(BGSProcedureShoutExecState, shoutState) == 0x14, "BGSProcedureShoutExecState layout");
static_assert(offsetof(BGSProcedureShoutExecState, shoutLocation) == 0x18, "BGSProcedureShoutExecState layout");
static_assert(offsetof(BGSProcedureShoutExecState, travelState) == 0x20, "BGSProcedureShoutExecState layout");
static_assert(offsetof(BGSProcedureShoutExecState, shout) == 0x28, "BGSProcedureShoutExecState layout");
static_assert(offsetof(BGSProcedureShoutExecState, shoutObjectType) == 0x30, "BGSProcedureShoutExecState layout");
static_assert(offsetof(BGSProcedureShoutExecState, targetHandle) == 0x34, "BGSProcedureShoutExecState layout");
static_assert(offsetof(BGSProcedureShoutExecState, unk38) == 0x38, "BGSProcedureShoutExecState layout");
static_assert(offsetof(BGSProcedureShoutExecState, shouterHandle) == 0x40, "BGSProcedureShoutExecState layout");
