// ImageSpaceEffectMap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectMap.cpp;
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
struct ImageSpaceEffectMap;

struct ImageSpaceEffectMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectMap* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectMap* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectMap* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectMap* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectMap* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectMap* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectMap* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectMap* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectMap* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectMap* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectMap_vtbl) == 0x50, "ImageSpaceEffectMap vtable");

struct ImageSpaceEffectMap : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectMap();              // slot 000
    virtual void Setup(ImageSpaceManager* manager, ImageSpaceEffectParam* param) override; // slot 002  retail: sub_141584d90
    virtual bool IsActive() override;                   // slot 006  retail: sub_1415851e0
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_1415850e0

    // flat union member was: const ImageSpaceEffectMap_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectMap* Construct();           // sub_141584cf0
    SKD_METHOD void Destruct();                         // sub_141584d20
    SKD_METHOD long long Setup(char* target__p /* src: GUESS (medium) */);           // sub_141584d90
    SKD_METHOD char UpdateParams();                     // sub_1415850e0
    SKD_METHOD ImageSpaceEffectMap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141585150
};

static_assert(sizeof(ImageSpaceEffectMap) == 0x90, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, active) == 0x08, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, paramsChanged) == 0x09, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, pad0A) == 0x0A, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, pad0C) == 0x0C, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, effects) == 0x10, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, effectParams) == 0x28, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, effectTextures) == 0x40, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, effectInputs) == 0x58, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, effectOutput) == 0x70, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, usesDynamicResolution) == 0x88, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, pad89) == 0x89, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, pad8A) == 0x8A, "ImageSpaceEffectMap layout");
static_assert(offsetof(ImageSpaceEffectMap, pad8C) == 0x8C, "ImageSpaceEffectMap layout");
