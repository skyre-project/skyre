// BGSLensFlareSprite -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLensFlareSprite.cpp;
// keep it in step with the class file.
// REAL BASES: BSLensFlareSpriteRenderData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSLensFlareSpriteRenderData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSLensFlareSpriteRenderData.h"

struct BGSLensFlareSprite;

struct BGSLensFlareSprite_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSLensFlareSprite* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BGSLensFlareSprite* self);
    /* 002 */ void* StartTextureLoad;  // src: FO4_PDB
};
static_assert(sizeof(BGSLensFlareSprite_vtbl) == 0x18, "BGSLensFlareSprite vtable");

struct TESFile;  // classhdr: method type
struct BGSLensFlareSprite : public BSLensFlareSpriteRenderData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLensFlareSprite();               // slot 000
    virtual void StartTextureLoad() override;           // slot 002  retail: sub_1402633c0

    // flat union member was: const BGSLensFlareSprite_vtbl* vtbl;          // classhdr: vtable access

    uint8_t spriteTexture[8];                 // 48  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) BGSLensFlareSprite::SpriteTexture (old: unk48)
    clib::BSFixedString spriteTextureTextureName; // 50  BSFixedString  // src: FO4_PDB (confidence: high) BGSLensFlareSprite::SpriteTexture.TextureName (copied into the texture name in StartTextureLoad in both games)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSLensFlareSprite* Construct();           // sub_140263330
    SKD_METHOD void RefreshRenderData();                // sub_1402633c0
    SKD_METHOD BGSLensFlareSprite* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1402635c0
    SKD_METHOD char Load(TESFile* self /* src: GUESS (high) */); // sub_1402633f0
};

static_assert(sizeof(BGSLensFlareSprite) == 0x58, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, _refCount) == 0x08, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, unk0C) == 0x0C, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, colorR) == 0x10, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, unk14) == 0x14, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, unk18) == 0x18, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, unk1C) == 0x1C, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, unk20) == 0x20, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, unk24) == 0x24, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, unk2C) == 0x2C, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, unk30) == 0x30, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, textureName) == 0x38, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, loadedTexture) == 0x40, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, spriteTexture) == 0x48, "BGSLensFlareSprite layout");
static_assert(offsetof(BGSLensFlareSprite, spriteTextureTextureName) == 0x50, "BGSLensFlareSprite layout");
