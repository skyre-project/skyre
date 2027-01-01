// BGSAIWorldLocationRefRadius -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAIWorldLocationRefRadius/BGSAIWorldLocationRefRadius.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSAIWorldLocationRefRadius,BGSAIWorldLocation>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSAIWorldLocationRefRadius;

struct TESWorldSpace;  // classhdr: method type
struct Struct_1404485f0;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSAIWorldLocationRefRadius_vtbl {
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
    /* 00C */ void* GetPathingShouldOrientAtEnd;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* IsValid;  // src: LE_MAP
    /* 013 */ void* QType;
    /* 014 */ void* SaveGame;  // src: LE_MAP
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
};
static_assert(sizeof(BGSAIWorldLocationRefRadius_vtbl) == 0xB8, "BGSAIWorldLocationRefRadius vtable");

struct BGSAIWorldLocationRefRadius : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAIWorldLocationRefRadius();      // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140447f40
    virtual void vf4() override;                        // slot 004  retail: sub_140448100
    virtual void vf5() override;                        // slot 005  retail: sub_1404481e0
    virtual void vf6() override;                        // slot 006  retail: sub_1404482d0
    virtual void vf7() override;                        // slot 007  retail: sub_140448350
    virtual void vf8() override;                        // slot 008  retail: sub_1404483c0
    virtual void GetWorldSpace();                                 // slot 009  signature unknown
    virtual void GetRadius();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void GetPathingShouldOrientAtEnd();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown
    virtual SKD_METHOD bool IsValid();                  // slot 012  sub_1404486d0
    virtual void QType();                                // slot 013  signature unknown
    virtual void SaveGame(BGSSaveFormBuffer* a2);       // slot 014  signature: slot_sigs.csv (LE_MAP: BGSAIWorldLocationRefRadius::SaveGame)
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown

    // flat union member was: const BGSAIWorldLocationRefRadius_vtbl* vtbl; // classhdr: vtable access

    uint32_t ref;                             // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: refHandle)
    float radius;                             // 0C  // src: FO4_PDB +0xC (old: unk0C)
    float height;                             // 10  // src: FO4_PDB +0x10 (old: unk10)
    float angleTolerance;                     // 14  // src: FO4_PDB +0x14 (old: unk14)
    uint8_t preferSoftPathing;                // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAIWorldLocationRefRadius* Construct_140447cc0(void** refPtr /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_140447cc0
    SKD_METHOD BGSAIWorldLocationRefRadius* Construct_140447e00(void** srcRef /* src: GUESS (low) */, float radius /* src: GUESS (low) */, float minRadius /* src: GUESS (low) */); // sub_140447e00
    SKD_METHOD char* Clone();                           // sub_140447f40
    SKD_METHOD float GetRefDistanceSqFrom(float* pos /* src: GUESS (medium) */);    // sub_140448100
    SKD_METHOD unsigned int IsRefAt(float* pos /* src: GUESS (low) */);       // sub_1404481e0
    SKD_METHOD float GetOrientation();                            // sub_1404482d0
    SKD_METHOD int* GetLocationCoord();                 // sub_140448350
    __declspec(noinline) long long GetParentCell();               // sub_1404483c0
    SKD_METHOD TESWorldSpace* GetWorldSpace_140448430();          // sub_140448430
    SKD_METHOD unsigned int IsMobile();                 // sub_1404484b0
    SKD_METHOD unsigned int IsTargetLocation();         // sub_140448540
    SKD_METHOD unsigned int GetWorldLocation(Struct_1404485f0* out /* src: GUESS (medium) */);  // sub_1404485f0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140448760
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140448850
    SKD_METHOD BGSAIWorldLocationRefRadius* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140449750
    SKD_METHOD char* Construct_140447c90();             // sub_140447c90
    SKD_METHOD float GetPathingOrientAtEndTolerance();  // sub_1404485e0
    SKD_METHOD unsigned int GetPreferSoftPathing();     // sub_140448750
    SKD_METHOD float GetRadius_140449820();             // sub_140449820
    static SKD_METHOD BGSAIWorldLocationRefRadius* Allocate(void* objRef__p, float limit /* src: GUESS (medium) */); // sub_140448940
};

static_assert(sizeof(BGSAIWorldLocationRefRadius) == 0x20, "BGSAIWorldLocationRefRadius layout");
static_assert(offsetof(BGSAIWorldLocationRefRadius, ref) == 0x08, "BGSAIWorldLocationRefRadius layout");
static_assert(offsetof(BGSAIWorldLocationRefRadius, radius) == 0x0C, "BGSAIWorldLocationRefRadius layout");
static_assert(offsetof(BGSAIWorldLocationRefRadius, height) == 0x10, "BGSAIWorldLocationRefRadius layout");
static_assert(offsetof(BGSAIWorldLocationRefRadius, angleTolerance) == 0x14, "BGSAIWorldLocationRefRadius layout");
static_assert(offsetof(BGSAIWorldLocationRefRadius, preferSoftPathing) == 0x18, "BGSAIWorldLocationRefRadius layout");
