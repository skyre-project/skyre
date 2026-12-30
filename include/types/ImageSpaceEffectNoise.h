// ImageSpaceEffectNoise -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectNoise/ImageSpaceEffectNoise.cpp, src/engine/bsgraphics/ImageSpaceEffectNoise/ImageSpaceEffectNoise_p2.cpp;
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
struct ImageSpaceEffectNoise;

struct ImageSpaceManager;  // classhdr: method type
struct ImageSpaceEffectNoise_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectNoise* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectNoise* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectNoise* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectNoise* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectNoise* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectNoise* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectNoise* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectNoise* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectNoise* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectNoise* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectNoise_vtbl) == 0x50, "ImageSpaceEffectNoise vtable");

struct ImageSpaceEffectNoise : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectNoise();            // slot 000
    virtual SKD_METHOD void Render(BSTriShape* apGeometry /* name src: FO4_PDB */, ImageSpaceEffectParam* apParam /* name src: FO4_PDB */) override; // slot 001  sub_141585740
    virtual SKD_METHOD void Setup(ImageSpaceManager* renderCtx__p /* src: GUESS (low) */, ImageSpaceEffectParam* param) override; // slot 002  sub_141585440
    virtual void ShutDown() override;                   // slot 003  retail: sub_1415866a0
    virtual bool IsActive() override;                   // slot 006  retail: sub_141586690
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_141585b60

    // flat union member was: const ImageSpaceEffectNoise_vtbl* vtbl;       // classhdr: vtable access

    clib::ImageSpaceTexture noiseMap;         // 90  ImageSpaceTexture  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pNoiseMap (texture pointer of the first of four buffers built in order in the constructor)
    clib::ImageSpaceTexture texBuffer;        // B0  ImageSpaceTexture  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pTexBuffer (texture pointer of the second of four buffers built in order in the constructor)
    clib::ImageSpaceTexture permutedTex2D;    // D0  ImageSpaceTexture  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pPermutedTex2D (texture pointer of the third of four buffers built in order in the constructor)
    clib::ImageSpaceTexture permutedGradientTex;    // F0  ImageSpaceTexture  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pPermutedGradientTex (texture pointer of the fourth of four buffers built in order in the constructor)
    uint8_t permutationTable[256];            // 110  std::uint8_t [0x100]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (filled from the permutation source and indexed by ImprovedNoise2)
    uint8_t permutationTableRepeat[288];      // 210  std::uint8_t [0x120]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (second copy of the same 256 entries, directly after the first table)
    uint8_t isLoaded;                         // 330  std::uint8_t  // src: FNV_XBOX_PDB +0x330 (old: unk330)
    unsigned char _pad_331[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectNoise* Construct();           // sub_1415851f0
    SKD_METHOD void Destruct();                         // sub_141585350
    SKD_METHOD char UpdateParams();                     // sub_141585b60
    SKD_METHOD long long DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_141586580
    SKD_METHOD long long InitializeUtilityBuffers();    // sub_141585a20
    SKD_METHOD float ImprovedNoise2(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, uint32_t wrapX /* src: GUESS (medium) */, uint32_t wrapY /* src: GUESS (medium) */, bool doWrapX /* src: GUESS (medium) */, bool doWrapY /* src: GUESS (medium) */); // sub_141585b80
    SKD_METHOD float Bias(float a /* name src: FO4_PDB */, float b /* name src: FO4_PDB */); // sub_141586480
    SKD_METHOD float Gain(float x /* src: GUESS (medium) */, float b /* name src: FO4_PDB */); // sub_1415864c0
};

static_assert(sizeof(ImageSpaceEffectNoise) == 0x338, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, active) == 0x08, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, paramsChanged) == 0x09, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, pad0A) == 0x0A, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, pad0C) == 0x0C, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, effects) == 0x10, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, effectParams) == 0x28, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, effectTextures) == 0x40, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, effectInputs) == 0x58, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, effectOutput) == 0x70, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, usesDynamicResolution) == 0x88, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, pad89) == 0x89, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, pad8A) == 0x8A, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, pad8C) == 0x8C, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, noiseMap) == 0x90, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, texBuffer) == 0xB0, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedTex2D) == 0xD0, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedGradientTex) == 0xF0, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutationTable) == 0x110, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutationTableRepeat) == 0x210, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, isLoaded) == 0x330, "ImageSpaceEffectNoise layout");
