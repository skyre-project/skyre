// ImageSpaceEffectFullScreenBlur -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectFullScreenBlur.cpp;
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
struct ImageSpaceEffectFullScreenBlur;

struct ImageSpaceManager;  // classhdr: method type
struct ImageSpaceEffectFullScreenBlur_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectFullScreenBlur* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectFullScreenBlur* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectFullScreenBlur* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectFullScreenBlur* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectFullScreenBlur* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectFullScreenBlur* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectFullScreenBlur* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectFullScreenBlur* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectFullScreenBlur* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectFullScreenBlur* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectFullScreenBlur_vtbl) == 0x50, "ImageSpaceEffectFullScreenBlur vtable");

struct ImageSpaceEffectFullScreenBlur : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectFullScreenBlur();   // slot 000
    virtual SKD_METHOD void Render(BSTriShape* shape /* src: GUESS (high) */, ImageSpaceEffectParam* param /* src: GUESS (high) */) override; // slot 001  sub_141584580
    virtual SKD_METHOD void Setup(ImageSpaceManager* src__p /* src: GUESS (low) */, ImageSpaceEffectParam* param) override; // slot 002  sub_141583fa0
    virtual void BorrowTextures(ImageSpaceEffectParam* param) override; // slot 004  retail: sub_1415849a0
    virtual void ReturnTextures() override;             // slot 005  retail: sub_141584a90
    virtual bool IsActive() override;                   // slot 006  retail: sub_141583f80
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_141584800

    // flat union member was: const ImageSpaceEffectFullScreenBlur_vtbl* vtbl; // classhdr: vtable access

    uint8_t buffers[32];                      // 90  std::uint8_t [0x20]  // src: FO4_PDB (confidence: high) ImageSpaceEffectFullScreenBlur::pBufferA (first of three textures borrowed in BorrowTextures in both games)
    uint8_t unkB0[64];                        // B0  std::uint8_t [0x40]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectFullScreenBlur* Construct();           // sub_141583e00
    SKD_METHOD void Destruct();                         // sub_141583ea0
    SKD_METHOD char UpdateParams();                     // sub_141584800
    SKD_METHOD void* BorrowTextures();                  // sub_1415849a0
    SKD_METHOD char* ReturnTextures_141584a90();        // sub_141584a90
    SKD_METHOD ImageSpaceEffectFullScreenBlur* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_141584bd0
    SKD_METHOD unsigned int IsActive_141583f80();       // sub_141583f80
};

static_assert(sizeof(ImageSpaceEffectFullScreenBlur) == 0xF0, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, active) == 0x08, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, paramsChanged) == 0x09, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, pad0A) == 0x0A, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, pad0C) == 0x0C, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, effects) == 0x10, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, effectParams) == 0x28, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, effectTextures) == 0x40, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, effectInputs) == 0x58, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, effectOutput) == 0x70, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, usesDynamicResolution) == 0x88, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, pad89) == 0x89, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, pad8A) == 0x8A, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, pad8C) == 0x8C, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, buffers) == 0x90, "ImageSpaceEffectFullScreenBlur layout");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur, unkB0) == 0xB0, "ImageSpaceEffectFullScreenBlur layout");
