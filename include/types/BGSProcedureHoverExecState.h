// BGSProcedureHoverExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureHoverExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureHoverExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct PathingRequest;
struct BGSProcedureHoverExecState;

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureHoverExecState_vtbl {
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
static_assert(sizeof(BGSProcedureHoverExecState_vtbl) == 0x48, "BGSProcedureHoverExecState vtable");

struct BGSProcedureHoverExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureHoverExecState();       // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404756e0
    virtual void vf2() override;                        // slot 002  retail: sub_1404756f0
    virtual void vf6() override;                        // slot 006  retail: sub_140475770
    virtual void vf7() override;                        // slot 007  retail: sub_140475820
    virtual void vf8() override;                        // slot 008  retail: sub_140475950

    // flat union member was: const BGSProcedureHoverExecState_vtbl* vtbl;  // classhdr: vtable access

    void* targetLocation;                     // 08  // src: FO4_PDB +0x8 (old: unk08)
    PathingRequest* pathRequest;              // 10  // src: FO4_PDB +0x10 (old: unk10)  // type src: FO4_PDB
    uint8_t hasPathingRequest;                // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140475630
    SKD_METHOD void RecycleChildren();                  // sub_1404756f0
    SKD_METHOD void SaveGame(char* buf /* src: GUESS (medium) */); // sub_140475770
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* src /* src: GUESS (medium) */); // sub_140475820
    SKD_METHOD void InitLoadGame(char* src /* src: GUESS (low) */);    // sub_140475950
    SKD_METHOD BGSProcedureHoverExecState* DeletingDtor(unsigned int flags /* src: GUESS (high) bit 0 requests sized delete */);       // sub_140475b60
};

static_assert(sizeof(BGSProcedureHoverExecState) == 0x20, "BGSProcedureHoverExecState layout");
static_assert(offsetof(BGSProcedureHoverExecState, targetLocation) == 0x08, "BGSProcedureHoverExecState layout");
static_assert(offsetof(BGSProcedureHoverExecState, pathRequest) == 0x10, "BGSProcedureHoverExecState layout");
static_assert(offsetof(BGSProcedureHoverExecState, hasPathingRequest) == 0x18, "BGSProcedureHoverExecState layout");
