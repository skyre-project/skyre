// ImageSpaceEffectRadialBlur -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectRadialBlur.cpp;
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
struct ImageSpaceEffectRadialBlur;

struct ImageSpaceEffectRadialBlur_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectRadialBlur* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectRadialBlur* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectRadialBlur* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectRadialBlur* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectRadialBlur* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectRadialBlur* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectRadialBlur* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectRadialBlur* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectRadialBlur* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectRadialBlur* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectRadialBlur_vtbl) == 0x50, "ImageSpaceEffectRadialBlur vtable");

struct ImageSpaceEffectRadialBlur : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectRadialBlur();       // slot 000
    virtual void Setup(ImageSpaceManager* manager, ImageSpaceEffectParam* param) override; // slot 002  retail: sub_141565cd0
    virtual bool IsActive() override;                   // slot 006  retail: sub_141565f60
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_141565f90

    // flat union member was: const ImageSpaceEffectRadialBlur_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectRadialBlur* ImageSpaceEffect_141565b40(); // sub_141565b40
    SKD_METHOD void Destruct();                         // sub_141565c60
    SKD_METHOD void* Setup(char* src__p /* src: GUESS (low) */);           // sub_141565cd0
    SKD_METHOD char UpdateParams();                     // sub_141565f90
    SKD_METHOD ImageSpaceEffectRadialBlur* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1415663d0
};

static_assert(sizeof(ImageSpaceEffectRadialBlur) == 0x90, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, active) == 0x08, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, paramsChanged) == 0x09, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, pad0A) == 0x0A, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, pad0C) == 0x0C, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, effects) == 0x10, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, effectParams) == 0x28, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, effectTextures) == 0x40, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, effectInputs) == 0x58, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, effectOutput) == 0x70, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, usesDynamicResolution) == 0x88, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, pad89) == 0x89, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, pad8A) == 0x8A, "ImageSpaceEffectRadialBlur layout");
static_assert(offsetof(ImageSpaceEffectRadialBlur, pad8C) == 0x8C, "ImageSpaceEffectRadialBlur layout");
