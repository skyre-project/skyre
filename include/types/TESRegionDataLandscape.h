// TESRegionDataLandscape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionDataLandscape/TESRegionDataLandscape.cpp, src/shared/tesforms/TESRegionDataLandscape/TESRegionDataLandscape_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESRegionData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESRegionData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESRegionData.h"

struct TESFile;
struct TESForm;
struct TESRegionData;
struct TESTexture;
struct TESRegionDataLandscape;

struct Struct_140250710;  // classhdr: method type
struct TESRegionDataLandscape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionDataLandscape* self, unsigned int flags);
    /* 001 */ bool (*LoadDataHeader)(TESRegionDataLandscape* self, void* arg1);
    /* 002 */ void (*LoadData)(TESRegionDataLandscape* self, TESForm* form);
    /* 003 */ void* GetType;
    /* 004 */ void (*ConstructSelf)(TESRegionDataLandscape* self);
    /* 005 */ void* Blend;  // src: LE_MAP
    /* 006 */ void (*CopyFrom)(TESRegionDataLandscape* self, TESRegionData* src, bool copy);
    /* 007 */ bool (*IsLoaded)(TESRegionDataLandscape* self);
    /* 008 */ bool (*LoadRegionDataLandscape)(TESRegionDataLandscape* self, TESFile* mod);
    /* 009 */ void (*GetIconFileName)(TESRegionDataLandscape* self, void* dst);
    /* 00A */ bool (*SetIconFileName)(TESRegionDataLandscape* self, void* name);
};
static_assert(sizeof(TESRegionDataLandscape_vtbl) == 0x58, "TESRegionDataLandscape vtable");

struct TESRegionDataLandscape : public TESRegionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionDataLandscape();           // slot 000
    virtual int GetType() override;                     // slot 003  retail: sub_140250970
    virtual void ConstructSelf() override;              // slot 004  retail: sub_140250a90
    virtual SKD_METHOD void* Blend(TESRegionData* src /* src: GUESS (medium) */) override; // slot 005  sub_140250bc0
    virtual void CopyFrom(TESRegionData* src, bool copy) override; // slot 006  retail: sub_140250c00
    virtual SKD_METHOD bool IsLoaded() override;        // slot 007  sub_140250dd0
    virtual SKD_METHOD char LoadRegionDataLandscape(TESFile* mod);     // slot 008  sub_140250920
    virtual void GetIconFileName(void* dst);            // slot 009
    virtual SKD_METHOD char SetIconFileName(const char** aCanopyShadowTexture /* name src: FO4_PDB */); // slot 00A  sub_1402509c0

    // flat union member was: const TESRegionDataLandscape_vtbl* vtbl;      // classhdr: vtable access

    TESTexture* canopyShadowTexture;          // 10  // src: FO4_PDB +0x10 (old: icon)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionDataLandscape* Construct_140250630(); // sub_140250630
    SKD_METHOD unsigned long long* Construct_140250710(Struct_140250710* ctorArgs /* src: GUESS (low) */); // sub_140250710
    SKD_METHOD TESRegionDataLandscape* Construct_1402507f0(char* src /* src: GUESS (low) */); // sub_1402507f0
    SKD_METHOD void Destruct();                         // sub_1402508e0
    SKD_METHOD unsigned long long* ConstructSelf_140250a90(); // sub_140250a90
    SKD_METHOD char BlendInto(TESRegionData* src, int aiTotalBlending /* name src: FO4_PDB */);          // sub_140250c00
    SKD_METHOD TESRegionDataLandscape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140250e00
    SKD_METHOD bool GetIconFileName_140250980(void* object__p); // sub_140250980
};

static_assert(sizeof(TESRegionDataLandscape) == 0x18, "TESRegionDataLandscape layout");
static_assert(offsetof(TESRegionDataLandscape, dataHeader) == 0x08, "TESRegionDataLandscape layout");
static_assert(offsetof(TESRegionDataLandscape, canopyShadowTexture) == 0x10, "TESRegionDataLandscape layout");
