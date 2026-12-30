// ImageSpaceEffectWorldMap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectWorldMap.cpp;
// keep it in step with the class file.
// REAL BASES: ImageSpaceEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ImageSpaceEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ImageSpaceEffect.h"

struct BSTriShape;
struct ImageSpaceEffect;
struct ImageSpaceEffectParam;
struct ImageSpaceTexture;
struct ImageSpaceEffectWorldMap;

struct ImageSpaceEffectWorldMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectWorldMap* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectWorldMap* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectWorldMap* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectWorldMap* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectWorldMap* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectWorldMap* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectWorldMap* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectWorldMap* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectWorldMap* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectWorldMap* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectWorldMap_vtbl) == 0x50, "ImageSpaceEffectWorldMap vtable");

struct ImageSpaceEffectWorldMap : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectWorldMap();         // slot 000
    virtual void Setup(ImageSpaceManager* manager, ImageSpaceEffectParam* param) override; // slot 002  retail: sub_14156a140
    virtual void ReturnTextures() override;             // slot 005  retail: sub_14156a650
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_14156a510

    // flat union member was: const ImageSpaceEffectWorldMap_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectWorldMap* Construct();           // sub_14156a0a0
    SKD_METHOD __int64 Destruct();                      // sub_14156a0d0
    SKD_METHOD long long Setup(char* srcObj__p /* src: GUESS (low) */);            // sub_14156a140
    SKD_METHOD char UpdateParams();                     // sub_14156a510
    SKD_METHOD ImageSpaceEffectWorldMap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14156a660
};

static_assert(sizeof(ImageSpaceEffectWorldMap) == 0x90, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, active) == 0x08, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, paramsChanged) == 0x09, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, pad0A) == 0x0A, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, pad0C) == 0x0C, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, effects) == 0x10, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, effectParams) == 0x28, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, effectTextures) == 0x40, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, effectInputs) == 0x58, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, effectOutput) == 0x70, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, usesDynamicResolution) == 0x88, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, pad89) == 0x89, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, pad8A) == 0x8A, "ImageSpaceEffectWorldMap layout");
static_assert(offsetof(ImageSpaceEffectWorldMap, pad8C) == 0x8C, "ImageSpaceEffectWorldMap layout");
