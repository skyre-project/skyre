// BGSSceneInfo::TextureUse -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSceneInfo__TextureUse.cpp;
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
struct BGSSceneInfo__TextureUse;

struct BGSSceneInfo__TextureUse_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSceneInfo__TextureUse* self, unsigned int flags);
    /* 001 */ uint32_t (*Accept)(BGSSceneInfo__TextureUse* self, NiSourceTexture* texture);
};
static_assert(sizeof(BGSSceneInfo__TextureUse_vtbl) == 0x10, "BGSSceneInfo__TextureUse vtable");

struct BGSSceneInfo__TextureUse : public BSShaderProperty__ForEachVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSceneInfo__TextureUse();         // slot 000
    virtual uint32_t Accept(NiSourceTexture* texture) override; // slot 001  retail: sub_140215ec0

    // flat union member was: const BGSSceneInfo__TextureUse_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSSceneInfo__TextureUse* Destruct_140216360(char flags /* src: GUESS (medium) */); // sub_140216360
    SKD_METHOD int sub_140215ec0(void* a2__p);          // sub_140215ec0
};

static_assert(sizeof(BGSSceneInfo__TextureUse) == 0x8, "BGSSceneInfo__TextureUse layout");
