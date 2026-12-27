// BGSProcedureTreeProcedure -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeProcedure/BGSProcedureTreeProcedure.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureTreeProcedure,BGSProcedureTreeConditionalItem>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureBase;
struct BGSProcedureTreeProcedure;

struct Opaque_14048a490_ctx;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct CustomUtils__HasForceGreetVisitor;  // classhdr: method type
struct BGSProcedureTreeProcedure_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSProcedureTreeProcedure* self, unsigned int flags);
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* Validate;  // src: LE_MAP
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
};
static_assert(sizeof(BGSProcedureTreeProcedure_vtbl) == 0x88, "BGSProcedureTreeProcedure vtable");

struct BGSProcedureTreeProcedure : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeProcedure();        // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14048a490
    virtual void vf2() override;                        // slot 002  retail: sub_14048a650
    virtual void vf3() override;                        // slot 003  retail: sub_14048a500
    virtual void vf4() override;                        // slot 004  retail: sub_14048a690
    virtual void vf5() override;                        // slot 005  retail: sub_14048a6f0
    virtual void vf7() override;                        // slot 007  retail: sub_14048a710
    virtual void vf8() override;                        // slot 008  retail: sub_14048a7e0
    virtual void vf9();                                 // slot 009  signature unknown
    virtual bool Validate(void* a2);                    // slot 00A  signature: slot_sigs.csv (LE_MAP: BGSProcedureTreeProcedure::Validate)
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown

    // flat union member was: const BGSProcedureTreeProcedure_vtbl* vtbl;   // classhdr: vtable access

    uint8_t conditions[8];                    // 08  std::uint8_t [0x8]  // src: GUESS (confidence: high) (TESCondition: constructed, loaded, copied and tested with IsTrue before the step runs)
    BGSProcedureBase* procedure;              // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureTreeProcedure* Construct();           // sub_14048a3f0
    SKD_METHOD void** Destruct_14048a440();             // sub_14048a440
    SKD_METHOD long long Copy(BGSProcedureTreeProcedure* apCopy /* name src: FO4_PDB */, Opaque_14048a490_ctx* apOwner /* name src: FO4_PDB */);     // sub_14048a490
    SKD_METHOD __int64 Load(TESFile* file /* src: GUESS (high) */);     // sub_14048a500
    SKD_METHOD void* InitItem(TESPackage* apForm /* name src: FO4_PDB */); // sub_14048a650
    SKD_METHOD long long Process(void** ctx /* src: GUESS (low) */); // sub_14048a690
    SKD_METHOD bool GetCanSucceed();                    // sub_14048a730
    SKD_METHOD __int64 ReceiveVisitor(CustomUtils__HasForceGreetVisitor* arVisitor /* name src: FO4_PDB */); // sub_14048a760
    SKD_METHOD bool GetSuccessCompletesPackage();       // sub_14048a7e0
    SKD_METHOD bool GetCombatProcedure();               // sub_14048a810
    SKD_METHOD void SetProcedure(void* apProcedure /* name src: FO4_PDB */);       // sub_14048a840
    SKD_METHOD BGSProcedureTreeProcedure* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_14048cf60
    SKD_METHOD void Validate_14048a6b0();               // sub_14048a6b0
    SKD_METHOD void ValidateExecState();                // sub_14048a6d0
    SKD_METHOD void CreateExecState();                  // sub_14048a710
    SKD_METHOD void GetFlagOverrides();                 // sub_14048a7a0
    SKD_METHOD void SetFlagOverrides();                 // sub_14048a7c0
};

static_assert(sizeof(BGSProcedureTreeProcedure) == 0x18, "BGSProcedureTreeProcedure layout");
static_assert(offsetof(BGSProcedureTreeProcedure, conditions) == 0x08, "BGSProcedureTreeProcedure layout");
static_assert(offsetof(BGSProcedureTreeProcedure, procedure) == 0x10, "BGSProcedureTreeProcedure layout");
