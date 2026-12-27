// BSLensFlareSpriteRenderData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLensFlareSpriteRenderData.cpp;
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

struct BSLensFlareSpriteRenderData;

struct BSLensFlareSpriteRenderData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLensFlareSpriteRenderData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLensFlareSpriteRenderData* self);
    /* 002 */ void* StartTextureLoad;  // src: FO4_PDB
};
static_assert(sizeof(BSLensFlareSpriteRenderData_vtbl) == 0x18, "BSLensFlareSpriteRenderData vtable");

struct BSLensFlareSpriteRenderData : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLensFlareSpriteRenderData();      // slot 000
    virtual void StartTextureLoad();                    // slot 002  signature unknown

    // flat union member was: const BSLensFlareSpriteRenderData_vtbl* vtbl; // classhdr: vtable access

    int32_t colorR;                           // 10  std::int32_t  // src: FO4_PDB (confidence: high) BSLensFlareSpriteRenderData::Data.Color.r (start of the sprite data loaded as one block, first of three colour floats set to one)
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
    int32_t unk20;                            // 20  std::int32_t
    uint32_t unk24;                           // 24  std::uint32_t
    unsigned char _pad_28[0x4];
    int32_t unk2C;                            // 2C  std::int32_t
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
    clib::BSFixedString textureName;          // 38  BSFixedString  // src: FO4_PDB (confidence: medium) BSLensFlareSpriteRenderData::TextureName (old: unk38)
    void* loadedTexture;                      // 40  // src: FO4_PDB (confidence: medium) BSLensFlareSpriteRenderData::spLoadedTexture (reference counted texture loaded from the texture name)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLensFlareSpriteRenderData* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_140263640
    SKD_METHOD void UpdateSpriteTexture();              // sub_14152e5b0
};

static_assert(sizeof(BSLensFlareSpriteRenderData) == 0x48, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, _refCount) == 0x08, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, unk0C) == 0x0C, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, colorR) == 0x10, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, unk14) == 0x14, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, unk18) == 0x18, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, unk1C) == 0x1C, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, unk20) == 0x20, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, unk24) == 0x24, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, unk2C) == 0x2C, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, unk30) == 0x30, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, textureName) == 0x38, "BSLensFlareSpriteRenderData layout");
static_assert(offsetof(BSLensFlareSpriteRenderData, loadedTexture) == 0x40, "BSLensFlareSpriteRenderData layout");
