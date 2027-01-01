// TESRegionGrassObject -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionGrassObject.cpp;
// keep it in step with the class file.
// REAL BASES: TESRegionObjectBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESRegionObjectBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESRegionObjectBase.h"

struct TESRegionGrassObject;

struct TESWorldSpace;  // classhdr: method type
struct TESRegionGrassObject_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetID;  // src: LE_MAP
    /* 002 */ void* GetObjectA;  // src: LE_MAP
    /* 003 */ void* GetParentTexture;  // src: LE_MAP
    /* 004 */ void* SetParentTexture;  // src: LE_MAP
    /* 005 */ void* Copy;  // src: LE_MAP
    /* 006 */ void* GetGenerateChance;  // src: LE_MAP
};
static_assert(sizeof(TESRegionGrassObject_vtbl) == 0x38, "TESRegionGrassObject vtable");

struct TESRegionGrassObject : public TESRegionObjectBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionGrassObject();             // slot 000
    virtual void GetID() override;                      // slot 001  retail: sub_140254570
    virtual void GetObjectA() override;                 // slot 002  retail: sub_140254580
    virtual void GetParentTexture();                    // slot 003  signature unknown
    virtual void SetParentTexture();                    // slot 004  signature unknown
    virtual void Copy();                                // slot 005  signature unknown
    virtual void GetGenerateChance();                   // slot 006  signature unknown

    // flat union member was: const TESRegionGrassObject_vtbl* vtbl;        // classhdr: vtable access

    void* object;                             // 08  // src: FNV_XBOX_PDB +0x8 (old: unk08)
    uint64_t parent;                          // 10  std::uint64_t  // src: FNV_XBOX_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionGrassObject* Construct(unsigned* formKeys /* src: GUESS (low) */);           // sub_140253f80
    __declspec(noinline) TESRegionGrassObject* Copy(TESRegionGrassObject* existing /* src: FO4_PDB */ /* src: GUESS (medium) */);                 // sub_140254100
    SKD_METHOD float GetGenerateChance(float* pos /* src: GUESS (medium) */, TESWorldSpace* zone /* src: GUESS (medium) */, bool applyExtra /* src: GUESS (low) */);        // sub_1402541c0
    SKD_METHOD TESRegionGrassObject* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140254510
    SKD_METHOD void* GetObjectA_140254580();            // sub_140254580
    SKD_METHOD unsigned long long GetParentTexture_140254590(); // sub_140254590
    SKD_METHOD void SetParentTexture_1402545a0(unsigned long long b); // sub_1402545a0
    static SKD_METHOD long long ValidObject(void* self__p); // sub_1402544b0
};

static_assert(sizeof(TESRegionGrassObject) == 0x18, "TESRegionGrassObject layout");
static_assert(offsetof(TESRegionGrassObject, object) == 0x08, "TESRegionGrassObject layout");
static_assert(offsetof(TESRegionGrassObject, parent) == 0x10, "TESRegionGrassObject layout");
