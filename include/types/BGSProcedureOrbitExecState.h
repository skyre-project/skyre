// BGSProcedureOrbitExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureOrbitExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureOrbitExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct PathingRequest;
struct BGSProcedureOrbitExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureOrbitExecState_vtbl {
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
static_assert(sizeof(BGSProcedureOrbitExecState_vtbl) == 0x48, "BGSProcedureOrbitExecState vtable");

struct BGSProcedureOrbitExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureOrbitExecState();       // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140478e90
    virtual void vf2() override;                        // slot 002  retail: sub_140478b70
    virtual void vf6() override;                        // slot 006  retail: sub_140478bf0
    virtual void vf7() override;                        // slot 007  retail: sub_140478cb0
    virtual void vf8() override;                        // slot 008  retail: sub_140478e00

    // flat union member was: const BGSProcedureOrbitExecState_vtbl* vtbl;  // classhdr: vtable access

    void* targetLocation;                     // 08  // src: FO4_PDB +0x8 (old: unk08)
    PathingRequest* pathRequest;              // 10  // src: FO4_PDB +0x10 (old: unk10)  // type src: FO4_PDB
    uint8_t initInFlight;                     // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    bool hasPathingRequest;                   // 19  // src: FO4_PDB +0x19 (old: unk19)
    unsigned char _pad_1A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140478ac0
    SKD_METHOD void RecycleChildren();                  // sub_140478b70
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140478bf0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140478cb0
    SKD_METHOD char InitLoadGame(char* owner /* src: GUESS (low) */);         // sub_140478e00
    SKD_METHOD long long CleanUp(void** arCleanUpContext /* name src: FO4_PDB */);      // sub_140478e90
    SKD_METHOD unsigned long long* DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */);       // sub_1404790a0
};

static_assert(sizeof(BGSProcedureOrbitExecState) == 0x20, "BGSProcedureOrbitExecState layout");
static_assert(offsetof(BGSProcedureOrbitExecState, targetLocation) == 0x08, "BGSProcedureOrbitExecState layout");
static_assert(offsetof(BGSProcedureOrbitExecState, pathRequest) == 0x10, "BGSProcedureOrbitExecState layout");
static_assert(offsetof(BGSProcedureOrbitExecState, initInFlight) == 0x18, "BGSProcedureOrbitExecState layout");
static_assert(offsetof(BGSProcedureOrbitExecState, hasPathingRequest) == 0x19, "BGSProcedureOrbitExecState layout");
