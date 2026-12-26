// BGSAIWorldLocationPointRadius -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAIWorldLocationPointRadius/BGSAIWorldLocationPointRadius.cpp, src/shared/tesforms/BGSAIWorldLocationPointRadius/BGSAIWorldLocationPointRadius_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSAIWorldLocationPointRadius,BGSAIWorldLocation>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct TESObjectCELL;
struct TESWorldSpace;
struct BGSAIWorldLocationPointRadius;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSAIWorldLocationPointRadius_vtbl {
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
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
};
static_assert(sizeof(BGSAIWorldLocationPointRadius_vtbl) == 0xB8, "BGSAIWorldLocationPointRadius vtable");

struct BGSAIWorldLocationPointRadius : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAIWorldLocationPointRadius();    // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140448c10
    virtual void vf4() override;                        // slot 004  retail: sub_140448d10
    virtual void vf5() override;                        // slot 005  retail: sub_140448d90
    virtual void vf6() override;                        // slot 006  retail: sub_140448e10
    virtual void vf7() override;                        // slot 007  retail: sub_140448e20
    virtual void vf8() override;                        // slot 008  retail: sub_140448e30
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
    virtual void vf14();                                // slot 014  signature unknown
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown

    // flat union member was: const BGSAIWorldLocationPointRadius_vtbl* vtbl; // classhdr: vtable access

    float pointX;                             // 08  // src: FO4_PDB +0x8 (old: unk08)
    float pointY;                             // 0C  // src: FO4_PDB +0xC (old: unk0C)
    float pointZ;                             // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t unk14;                           // 14  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    TESObjectCELL* parentCell;                // 18  (run time: TESObjectCELL)  // src: FO4_PDB +0x18 (old: unk18)
    TESWorldSpace* worldSpace;                // 20  (run time: TESWorldSpace)  // src: FO4_PDB (confidence: high) BGSAIWorldLocationPointRadius::pWorldSpace (same run of point, cell, world space, radius and flags)
    float radius;                             // 28  // src: FO4_PDB +0x28 (old: unk28)
    uint8_t orientation[4];                   // 2C  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) BGSAIWorldLocationPointRadius::fOrientation (old: unk2C)
    uint8_t shouldOrient[1];                  // 30  std::uint8_t [0x1]  // src: FO4_PDB +0x30 (old: unk30)
    uint8_t preferSoftPathing;                // 31  std::uint8_t  // src: FO4_PDB +0x31 (old: unk31)
    unsigned char _pad_32[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Clone();                           // sub_140448c10
    SKD_METHOD float GetRefDistanceSqFrom(float* apThatRef /* name src: FO4_PDB */); // sub_140448d10
    SKD_METHOD bool IsRefAt(float* apThatRef /* name src: FO4_PDB */);         // sub_140448d90
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140449070
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140449140
    SKD_METHOD BGSAIWorldLocationPointRadius* DeletingDtor(char flags /* src: GUESS (medium) */);  // sub_140449720
    SKD_METHOD char* Construct();                       // sub_140448bc0
    SKD_METHOD TESObjectCELL* GetParentCell();          // sub_140448e30
    SKD_METHOD TESWorldSpace* GetWorldSpace_140448e40(); // sub_140448e40
    SKD_METHOD float GetPathingOrientAtEndTolerance();  // sub_140448e70
    SKD_METHOD unsigned int GetWorldLocation(void* a2__p); // sub_140448e90
    SKD_METHOD unsigned int GetPreferSoftPathing();     // sub_140448ed0
    SKD_METHOD float GetRadius_140449810();             // sub_140449810
};

static_assert(sizeof(BGSAIWorldLocationPointRadius) == 0x38, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, pointX) == 0x08, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, pointY) == 0x0C, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, pointZ) == 0x10, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, unk14) == 0x14, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, parentCell) == 0x18, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, worldSpace) == 0x20, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, radius) == 0x28, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, orientation) == 0x2C, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, shouldOrient) == 0x30, "BGSAIWorldLocationPointRadius layout");
static_assert(offsetof(BGSAIWorldLocationPointRadius, preferSoftPathing) == 0x31, "BGSAIWorldLocationPointRadius layout");
