// BGSProcedureFlightGrabExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureFlightGrabExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct PathingRequest;
struct BGSProcedureFlightGrabExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureFlightGrabExecState_vtbl {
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
static_assert(sizeof(BGSProcedureFlightGrabExecState_vtbl) == 0x48, "BGSProcedureFlightGrabExecState vtable");

struct BGSProcedureFlightGrabExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureFlightGrabExecState();  // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14046e2c0
    virtual void vf2() override;                        // slot 002  retail: sub_14046e2b0
    virtual void vf6() override;                        // slot 006  retail: sub_14046e340
    virtual void vf7() override;                        // slot 007  retail: sub_14046e460
    virtual void vf8() override;                        // slot 008  retail: sub_14046e5b0

    // flat union member was: const BGSProcedureFlightGrabExecState_vtbl* vtbl; // classhdr: vtable access

    uint32_t target;                          // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    PathingRequest* pathRequest;              // 10  // src: FO4_PDB +0x10 (old: unk10)  // type src: FO4_PDB
    uint8_t initInFlight;                     // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    uint8_t grabStarted;                      // 19  std::uint8_t  // src: FO4_PDB +0x19 (old: unk19)
    unsigned char _pad_1A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14046e260
    SKD_METHOD void CleanUp(void** arContext /* name src: FO4_PDB */); // sub_14046e2c0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14046e340
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* src /* src: GUESS (low) */); // sub_14046e460
    SKD_METHOD BGSProcedureFlightGrabExecState* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14046e780
};

static_assert(sizeof(BGSProcedureFlightGrabExecState) == 0x20, "BGSProcedureFlightGrabExecState layout");
static_assert(offsetof(BGSProcedureFlightGrabExecState, target) == 0x08, "BGSProcedureFlightGrabExecState layout");
static_assert(offsetof(BGSProcedureFlightGrabExecState, pathRequest) == 0x10, "BGSProcedureFlightGrabExecState layout");
static_assert(offsetof(BGSProcedureFlightGrabExecState, initInFlight) == 0x18, "BGSProcedureFlightGrabExecState layout");
static_assert(offsetof(BGSProcedureFlightGrabExecState, grabStarted) == 0x19, "BGSProcedureFlightGrabExecState layout");
