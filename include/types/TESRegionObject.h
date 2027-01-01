// TESRegionObject -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionObject/TESRegionObject.cpp, src/shared/tesforms/TESRegionObject/TESRegionObject_p2.cpp;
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

struct TESForm;
struct TESRegionObjectList;
struct TESRegionObject;

struct TESRegionObject_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetID;  // src: LE_MAP
    /* 002 */ void* GetObjectA;  // src: LE_MAP
};
static_assert(sizeof(TESRegionObject_vtbl) == 0x18, "TESRegionObject vtable");

struct TESRegionObject : public TESRegionObjectBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionObject();                  // slot 000
    virtual void GetID() override;                      // slot 001  retail: sub_1402586f0
    virtual void GetObjectA() override;                 // slot 002  retail: sub_140258700

    // flat union member was: const TESRegionObject_vtbl* vtbl;             // classhdr: vtable access

    TESForm* form;                            // 08  // src: FNV_XBOX_PDB
    clib::TESRegionObject__REGION_OBJECT_DATA data; // 10  TESRegionObject::REGION_OBJECT_DATA  // src: FNV_XBOX_PDB
    TESRegionObjectList* children;            // 40  // src: FNV_XBOX_PDB
    TESRegionObject* parent;                  // 48  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionObject* Construct_140257590(TESRegionObject* parent /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, short weightRaw /* src: GUESS (low) */); // sub_140257590
    SKD_METHOD TESRegionObject* Construct_140257730(char* parent /* src: GUESS (medium) */, char* record /* src: GUESS (medium) */); // sub_140257730
    SKD_METHOD TESRegionObject* Construct_140257960(char* parentRegion /* src: GUESS (medium) */, char* src /* src: GUESS (high) */); // sub_140257960
    __declspec(noinline) TESRegionObject* Construct_140257b20(TESRegionObject* src /* src: GUESS (medium) */); // sub_140257b20
    SKD_METHOD TESRegionObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140258690
    SKD_METHOD void AddToSaveArray(void* apData__p, unsigned short aiParentIndex /* name src: FO4_PDB */); // sub_1402573b0
    SKD_METHOD char SetMinSlopeDegrees(unsigned char acMinSlopeDegrees /* name src: FO4_PDB */); // sub_140257ca0
    SKD_METHOD char SetMaxSlopeDegrees(unsigned char acMaxSlopeDegrees /* name src: FO4_PDB */); // sub_140257d50
    SKD_METHOD bool SetParentRadius(unsigned short asParentRadius /* name src: FO4_PDB */); // sub_140257e00
    SKD_METHOD bool SetGenerateNearRadius(short asGenerateNearRadius /* name src: FO4_PDB */); // sub_140257e30
    SKD_METHOD char SetMaximumZ(float afMaximumZ /* name src: FO4_PDB */); // sub_140257e90
    SKD_METHOD float GetDimension(char wantLateral /* src: GUESS (low) */, char wantSecondary /* src: GUESS (low) */);       // sub_140257f90
    SKD_METHOD void* Destruct();                        // sub_140257bf0
    SKD_METHOD char SetDensity(float afDensity /* name src: FO4_PDB */); // sub_140257c30
    SKD_METHOD bool SetCluster(unsigned char acCluster /* name src: FO4_PDB */); // sub_140257c70
    SKD_METHOD char SetMinimumZ(float afMinimumZ /* name src: FO4_PDB */); // sub_140257e60
    SKD_METHOD long long ConstrainData();               // sub_140258070
    SKD_METHOD void* Copy(bool copyChildren /* src: GUESS (medium) */, void* dst__p); // sub_140258110
    static SKD_METHOD float ConvertNormalToAngle(const float* normalVec /* src: GUESS (medium) */); // sub_140258540
    SKD_METHOD TESForm* GetObjectA_140258700();         // sub_140258700
    static SKD_METHOD long long ValidObject(TESForm* form /* src: GUESS (high) */); // sub_140258470
};

static_assert(sizeof(TESRegionObject) == 0x50, "TESRegionObject layout");
static_assert(offsetof(TESRegionObject, form) == 0x08, "TESRegionObject layout");
static_assert(offsetof(TESRegionObject, data) == 0x10, "TESRegionObject layout");
static_assert(offsetof(TESRegionObject, children) == 0x40, "TESRegionObject layout");
static_assert(offsetof(TESRegionObject, parent) == 0x48, "TESRegionObject layout");
