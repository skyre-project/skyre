// TESWaterNormals -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWaterNormals.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSWaterShaderMaterial;
struct NiSourceTexture;
struct TESWaterForm;
struct TESWaterNormals;

struct TESWaterNormals_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWaterNormals* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(TESWaterNormals* self);
};
static_assert(sizeof(TESWaterNormals_vtbl) == 0x10, "TESWaterNormals vtable");

struct TESWaterNormals : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWaterNormals();                  // slot 000

    // flat union member was: const TESWaterNormals_vtbl* vtbl;             // classhdr: vtable access

    uint8_t flags;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
    TESWaterForm* waterType;                  // 18
    uint32_t noiseScale;                      // 20  std::uint32_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    BSWaterShaderMaterial* waterMaterial;     // 28
    NiSourceTexture* noiseLayer0;             // 30  NiPointer<NiSourceTexture>
    NiSourceTexture* noiseLayer1;             // 38  NiPointer<NiSourceTexture>
    NiSourceTexture* noiseLayer2;             // 40  NiPointer<NiSourceTexture>
    NiSourceTexture* noiseLayer3;             // 48  NiPointer<NiSourceTexture>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_140528c30
    SKD_METHOD void Update();                           // sub_140528cd0
    SKD_METHOD TESWaterNormals* DeletingDtor(unsigned int flags /* src: GUESS (high) (vector deleting-dtor flag bit 0 frees memory) */);       // sub_14052eff0
};

static_assert(sizeof(TESWaterNormals) == 0x50, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, _refCount) == 0x08, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, unk0C) == 0x0C, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, flags) == 0x10, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, waterType) == 0x18, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, noiseScale) == 0x20, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, waterMaterial) == 0x28, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, noiseLayer0) == 0x30, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, noiseLayer1) == 0x38, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, noiseLayer2) == 0x40, "TESWaterNormals layout");
static_assert(offsetof(TESWaterNormals, noiseLayer3) == 0x48, "TESWaterNormals layout");
