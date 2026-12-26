// ImageSpaceEffectRefraction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectRefraction.cpp;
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
struct ImageSpaceEffectRefraction;

struct ImageSpaceEffectRefraction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectRefraction* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectRefraction* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectRefraction* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectRefraction* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectRefraction* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectRefraction* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectRefraction* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectRefraction* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectRefraction* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectRefraction* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectRefraction_vtbl) == 0x50, "ImageSpaceEffectRefraction vtable");

struct ImageSpaceEffectRefraction : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectRefraction();       // slot 000
    virtual SKD_METHOD void Render(BSTriShape* apGeometry /* name src: FO4_PDB */, ImageSpaceEffectParam* apParam /* name src: FO4_PDB */) override; // slot 001  sub_141565920
    virtual void Setup(ImageSpaceManager* manager, ImageSpaceEffectParam* param) override; // slot 002  retail: sub_1415655b0
    virtual bool IsActive() override;                   // slot 006  retail: sub_141565b30
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_141565a20

    // flat union member was: const ImageSpaceEffectRefraction_vtbl* vtbl;  // classhdr: vtable access

    uint64_t refractionNormalBufferTexture;   // 90  std::uint64_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectRefraction::spRefractionNormalBuffer.pTexture (buffer bound as the third effect input in Render in both games)
    uint32_t refractionNormalBufferRenderTarget; // 98  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectRefraction::spRefractionNormalBuffer.iRenderTarget (set to minus one in the constructor, as the render target is)
    int32_t refractionNormalBufferFilterMode; // 9C  std::int32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectRefraction::spRefractionNormalBuffer.iFilterMode (cleared with the next 4 bytes, as filter and clamp mode are)
    unsigned char _pad_A0[0x4];
    uint32_t unkA4;                           // A4  std::uint32_t
    uint8_t refractionNormalBufferAcquiredTarget; // A8  std::uint8_t  // src: FO4_PDB (confidence: medium) ImageSpaceEffectRefraction::spRefractionNormalBuffer.AcquiredTarget (byte flag cleared last among the buffer fields in the constructor)
    unsigned char _pad_A9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectRefraction* Construct();           // sub_1415654b0
    SKD_METHOD void Destruct();                         // sub_141565500
    SKD_METHOD long long Setup(char* a2__p /* src: GUESS (medium) */);           // sub_1415655b0
    SKD_METHOD char UpdateParams();                     // sub_141565a20
    SKD_METHOD ImageSpaceEffectRefraction* DeletingDtor(char freeFlags /* src: GUESS (medium) */);       // sub_141565a70
};

static_assert(sizeof(ImageSpaceEffectRefraction) == 0xB0, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, active) == 0x08, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, paramsChanged) == 0x09, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, pad0A) == 0x0A, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, pad0C) == 0x0C, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, effects) == 0x10, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, effectParams) == 0x28, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, effectTextures) == 0x40, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, effectInputs) == 0x58, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, effectOutput) == 0x70, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, unk88) == 0x88, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, pad89) == 0x89, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, pad8A) == 0x8A, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, pad8C) == 0x8C, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, refractionNormalBufferTexture) == 0x90, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, refractionNormalBufferRenderTarget) == 0x98, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, refractionNormalBufferFilterMode) == 0x9C, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, unkA4) == 0xA4, "ImageSpaceEffectRefraction layout");
static_assert(offsetof(ImageSpaceEffectRefraction, refractionNormalBufferAcquiredTarget) == 0xA8, "ImageSpaceEffectRefraction layout");
