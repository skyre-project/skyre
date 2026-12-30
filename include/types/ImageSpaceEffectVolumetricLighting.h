// ImageSpaceEffectVolumetricLighting -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectVolumetricLighting.cpp;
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
struct ImageSpaceEffectVolumetricLighting;

struct ImageSpaceEffectVolumetricLighting_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectVolumetricLighting* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectVolumetricLighting* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectVolumetricLighting* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectVolumetricLighting* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectVolumetricLighting* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectVolumetricLighting* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectVolumetricLighting* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectVolumetricLighting* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectVolumetricLighting* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectVolumetricLighting* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectVolumetricLighting_vtbl) == 0x50, "ImageSpaceEffectVolumetricLighting vtable");

struct ImageSpaceEffectVolumetricLighting : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectVolumetricLighting(); // slot 000
    virtual void Setup(ImageSpaceManager* manager, ImageSpaceEffectParam* param) override; // slot 002  retail: sub_14154fbc0
    virtual bool IsActive() override;                   // slot 006  retail: sub_141550000
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_141550010

    // flat union member was: const ImageSpaceEffectVolumetricLighting_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectVolumetricLighting* ResizeTail(); // sub_14154fa30
    SKD_METHOD void Teardown();                         // sub_14154fb50
    SKD_METHOD __int64 Init(char* ctx__p /* src: GUESS (low) */); // sub_14154fbc0
    SKD_METHOD char SetupConstantBuffer();              // sub_141550010
    SKD_METHOD ImageSpaceEffectVolumetricLighting* DeletingDtor(unsigned int flag /* src: GUESS (medium) (bit 0 selects sized delete) */);       // sub_141550420
};

static_assert(sizeof(ImageSpaceEffectVolumetricLighting) == 0x90, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, active) == 0x08, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, paramsChanged) == 0x09, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, pad0A) == 0x0A, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, pad0C) == 0x0C, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, effects) == 0x10, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, effectParams) == 0x28, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, effectTextures) == 0x40, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, effectInputs) == 0x58, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, effectOutput) == 0x70, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, usesDynamicResolution) == 0x88, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, pad89) == 0x89, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, pad8A) == 0x8A, "ImageSpaceEffectVolumetricLighting layout");
static_assert(offsetof(ImageSpaceEffectVolumetricLighting, pad8C) == 0x8C, "ImageSpaceEffectVolumetricLighting layout");
