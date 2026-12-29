// BGSProcedureEatExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureEatExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureEatExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureEatExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14045c070;  // classhdr: method type
struct BGSProcedureEatExecState_vtbl {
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
static_assert(sizeof(BGSProcedureEatExecState_vtbl) == 0x48, "BGSProcedureEatExecState vtable");

struct BGSProcedureEatExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureEatExecState();         // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404649d0
    virtual void vf2() override;                        // slot 002  retail: sub_140464a10
    virtual void vf6() override;                        // slot 006  retail: sub_140464ba0
    virtual void vf7() override;                        // slot 007  retail: sub_140464c30
    virtual void vf8() override;                        // slot 008  retail: sub_140464ce0

    // flat union member was: const BGSProcedureEatExecState_vtbl* vtbl;    // classhdr: vtable access

    void* targetFoodObject;                   // 08  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t targetFoodType[4];                // 10  std::uint8_t [0x4]  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t ateRealFood;                      // 14  std::uint8_t  // src: FO4_PDB +0x14 (old: unk14)
    uint8_t createFakeFood;                   // 15  std::uint8_t  // src: FO4_PDB +0x15 (old: unk15)
    unsigned char _pad_16[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureEatExecState* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140458d30
    SKD_METHOD void CleanUp(long long* arContext /* name src: FO4_PDB */);    // sub_1404649d0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140464ba0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */); // sub_140464c30
    SKD_METHOD void ProcessHigh(char** ctxPtr /* src: GUESS (low) */); // sub_140464cf0
    SKD_METHOD long long Process(Struct_14045c070* arContext /* name src: FO4_PDB */); // sub_140464a40
    SKD_METHOD void RecycleChildren();                  // sub_140464a10
    static SKD_METHOD unsigned int FindValidItem(char* obj /* src: GUESS (medium) */, void*** slot /* src: GUESS (low) */); // sub_140464aa0
};

static_assert(sizeof(BGSProcedureEatExecState) == 0x18, "BGSProcedureEatExecState layout");
static_assert(offsetof(BGSProcedureEatExecState, targetFoodObject) == 0x08, "BGSProcedureEatExecState layout");
static_assert(offsetof(BGSProcedureEatExecState, targetFoodType) == 0x10, "BGSProcedureEatExecState layout");
static_assert(offsetof(BGSProcedureEatExecState, ateRealFood) == 0x14, "BGSProcedureEatExecState layout");
static_assert(offsetof(BGSProcedureEatExecState, createFakeFood) == 0x15, "BGSProcedureEatExecState layout");
