// ImageSpaceEffectWaterDisplacement -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectWaterDisplacement.cpp;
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
struct ImageSpaceEffectWaterDisplacement;

struct ImageSpaceEffectWaterDisplacement_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectWaterDisplacement* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectWaterDisplacement* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectWaterDisplacement* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectWaterDisplacement* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectWaterDisplacement* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectWaterDisplacement* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectWaterDisplacement* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectWaterDisplacement* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectWaterDisplacement* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectWaterDisplacement* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectWaterDisplacement_vtbl) == 0x50, "ImageSpaceEffectWaterDisplacement vtable");

struct ImageSpaceEffectWaterDisplacement : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectWaterDisplacement(); // slot 000
    virtual SKD_METHOD void Render(BSTriShape* a2, ImageSpaceEffectParam* /*param*/) override; // slot 001  sub_14155b8f0
    virtual void Setup(ImageSpaceManager* manager, ImageSpaceEffectParam* param) override; // slot 002  retail: sub_14155b0f0
    virtual void ShutDown() override;                   // slot 003  retail: sub_14155c190
    virtual bool IsActive() override;                   // slot 006  retail: sub_14155c180

    // flat union member was: const ImageSpaceEffectWaterDisplacement_vtbl* vtbl; // classhdr: vtable access

    BSTriShape* partialScreenTriShape;        // 90  (retail code: BSTriShape)  // src: FNV_XBOX_PDB +0x90 (old: unk90)
    float time;                               // 98  // src: FNV_XBOX_PDB +0x98 (old: unk98)
    float lastTime;                           // 9C  // src: FNV_XBOX_PDB +0x9C (old: unk9C)
    uint32_t timeBetweenRipples;              // A0  std::uint32_t  // src: FNV_XBOX_PDB +0xA0 (old: unkA0)
    uint32_t timeFromLastRipple;              // A4  std::uint32_t  // src: FNV_XBOX_PDB +0xA4 (old: unkA4)
    uint64_t timeBetweenSimulations;          // A8  std::uint64_t  // src: FNV_XBOX_PDB +0xA8 (old: unkA8)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectWaterDisplacement* Construct();           // sub_14155af40
    SKD_METHOD void Destruct();                         // sub_14155b020
    SKD_METHOD void Setup(char* ctx /* src: GUESS (low) */);           // sub_14155b0f0
    SKD_METHOD ImageSpaceEffectWaterDisplacement* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14155c090
};

static_assert(sizeof(ImageSpaceEffectWaterDisplacement) == 0xB0, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, active) == 0x08, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, paramsChanged) == 0x09, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, pad0A) == 0x0A, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, pad0C) == 0x0C, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, effects) == 0x10, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, effectParams) == 0x28, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, effectTextures) == 0x40, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, effectInputs) == 0x58, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, effectOutput) == 0x70, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, usesDynamicResolution) == 0x88, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, pad89) == 0x89, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, pad8A) == 0x8A, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, pad8C) == 0x8C, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, partialScreenTriShape) == 0x90, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, time) == 0x98, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, lastTime) == 0x9C, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, timeBetweenRipples) == 0xA0, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, timeFromLastRipple) == 0xA4, "ImageSpaceEffectWaterDisplacement layout");
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, timeBetweenSimulations) == 0xA8, "ImageSpaceEffectWaterDisplacement layout");
