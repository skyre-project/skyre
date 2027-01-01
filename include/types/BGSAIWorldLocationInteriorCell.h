// BGSAIWorldLocationInteriorCell -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAIWorldLocationInteriorCell.cpp, src/shared/tesforms/BGSAIWorldLocationInteriorCell_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSAIWorldLocationInteriorCell,BGSAIWorldLocation>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct TESObjectCELL;
struct BGSAIWorldLocationInteriorCell;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSAIWorldLocationInteriorCell_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* GetWorldSpace;
    /* 00A */ void* GetRadius;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* QType;
    /* 014 */ void* SaveGame;  // src: LE_MAP
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
};
static_assert(sizeof(BGSAIWorldLocationInteriorCell_vtbl) == 0xB8, "BGSAIWorldLocationInteriorCell vtable");

struct BGSAIWorldLocationPointRadius;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSAIWorldLocationInteriorCell : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAIWorldLocationInteriorCell();   // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404492b0
    virtual void vf4() override;                        // slot 004  retail: sub_140449350
    virtual void vf5() override;                        // slot 005  retail: sub_140449370
    virtual void vf6() override;                        // slot 006  retail: sub_1404497c0
    virtual void vf7() override;                        // slot 007  retail: sub_1404497b0
    virtual void vf8() override;                        // slot 008  retail: sub_1404497d0
    virtual void GetWorldSpace();                                 // slot 009  signature unknown
    virtual void GetRadius();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown
    virtual void vf12();                                // slot 012  signature unknown
    virtual void QType();                                // slot 013  signature unknown
    virtual void SaveGame(BGSSaveFormBuffer* a2);       // slot 014  signature: slot_sigs.csv (LE_MAP: BGSAIWorldLocationInteriorCell::SaveGame)
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown

    // flat union member was: const BGSAIWorldLocationInteriorCell_vtbl* vtbl; // classhdr: vtable access

    TESObjectCELL* cell;                      // 08  (run time: TESObjectCELL)  // src: FO4_PDB (confidence: high) BGSAIWorldLocationInteriorCell::pCell
    unsigned char point[0x10];                // 10  src: GUESS (confidence: low) (the name its methods used for it)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) char* Clone();                           // sub_1404492b0
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1404493e0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140449430
    SKD_METHOD BGSAIWorldLocationInteriorCell* DeletingDtor(unsigned int flags);       // sub_1404496f0
    SKD_METHOD void SaveLocation(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */); // sub_140447b30
    SKD_METHOD BGSAIWorldLocationPointRadius* Construct();           // sub_140449260
    static SKD_METHOD char* Allocate(TESObjectCELL* self); // sub_1404494c0
    SKD_METHOD float GetRefDistanceSqFrom(const TESObjectREFR* reference); // sub_140449350
    SKD_METHOD unsigned int GetWorldLocation(void* out__p); // sub_140449390
    SKD_METHOD TESObjectCELL* GetParentCell();          // sub_1404497d0
};

static_assert(sizeof(BGSAIWorldLocationInteriorCell) == 0x20, "BGSAIWorldLocationInteriorCell layout");  // size: what the code frees
static_assert(offsetof(BGSAIWorldLocationInteriorCell, cell) == 0x08, "BGSAIWorldLocationInteriorCell layout");
