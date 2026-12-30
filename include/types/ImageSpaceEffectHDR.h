// ImageSpaceEffectHDR -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectHDR/ImageSpaceEffectHDR.cpp;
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
struct ImageSpaceEffectHDR;

struct ImageSpaceManager;  // classhdr: method type
struct ImageSpaceEffectHDR_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectHDR* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectHDR* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectHDR* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectHDR* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectHDR* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectHDR* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectHDR* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectHDR* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectHDR* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectHDR* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectHDR_vtbl) == 0x50, "ImageSpaceEffectHDR vtable");

struct ImageSpaceEffectHDR : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectHDR();              // slot 000
    virtual SKD_METHOD void Render(BSTriShape* renderCtx /* src: GUESS (low) */, ImageSpaceEffectParam* param /* src: GUESS (low) */) override; // slot 001  sub_14153d120
    virtual SKD_METHOD void Setup(ImageSpaceManager* a2__p /* src: GUESS (medium) */, ImageSpaceEffectParam* param) override; // slot 002  sub_14153cab0
    virtual void ShutDown() override;                   // slot 003  retail: sub_14153dd00
    virtual bool IsActive() override;                   // slot 006  retail: sub_14153dcf0
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_14153d860

    // flat union member was: const ImageSpaceEffectHDR_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectHDR* Construct();           // sub_14153c9b0
    SKD_METHOD void Destruct();                         // sub_14153ca00
    SKD_METHOD bool UpdateParams();                     // sub_14153d860
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14153dc30
    SKD_METHOD void Shutdown();                    // sub_14153dd00
    static SKD_METHOD void ClearAdaptedLight();    // sub_14153d830
};

static_assert(sizeof(ImageSpaceEffectHDR) == 0x90, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, active) == 0x08, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, paramsChanged) == 0x09, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, pad0A) == 0x0A, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, pad0C) == 0x0C, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, effects) == 0x10, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, effectParams) == 0x28, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, effectTextures) == 0x40, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, effectInputs) == 0x58, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, effectOutput) == 0x70, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, usesDynamicResolution) == 0x88, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, pad89) == 0x89, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, pad8A) == 0x8A, "ImageSpaceEffectHDR layout");
static_assert(offsetof(ImageSpaceEffectHDR, pad8C) == 0x8C, "ImageSpaceEffectHDR layout");
