// BGSTextureUseMap::TextureUse -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSTextureUseMap__TextureUse.cpp;
// keep it in step with the class file.
// REAL BASES: BSShaderProperty__ForEachVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSShaderProperty__ForEachVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSShaderProperty__ForEachVisitor.h"

struct NiSourceTexture;
struct BGSTextureUseMap__TextureUse;

struct BGSTextureUseMap__TextureUse_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSTextureUseMap__TextureUse* self, unsigned int flags);
    /* 001 */ uint32_t (*Accept)(BGSTextureUseMap__TextureUse* self, NiSourceTexture* texture);
};
static_assert(sizeof(BGSTextureUseMap__TextureUse_vtbl) == 0x10, "BGSTextureUseMap__TextureUse vtable");

struct BGSTextureUseMap__TextureUse : public BSShaderProperty__ForEachVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSTextureUseMap__TextureUse();     // slot 000
    virtual uint32_t Accept(NiSourceTexture* texture) override; // slot 001  retail: sub_140217820

    // flat union member was: const BGSTextureUseMap__TextureUse_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSTextureUseMap__TextureUse* Destruct_140217870(char flags /* src: GUESS (high) */); // sub_140217870
};

static_assert(sizeof(BGSTextureUseMap__TextureUse) == 0x8, "BGSTextureUseMap__TextureUse layout");
