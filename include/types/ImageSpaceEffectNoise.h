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

    uint64_t noiseMapTexture;                 // 90  std::uint64_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pNoiseMap.pTexture (texture pointer of the first of four buffers built in order in the constructor)
    uint32_t noiseMapRenderTarget;            // 98  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pNoiseMap.iRenderTarget (set to minus one in the first buffer in the constructor)
    int32_t noiseMapFilterMode;               // 9C  std::int32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pNoiseMap.iFilterMode (cleared with the next 4 bytes in the first buffer, as filter and clamp are)
    unsigned char _pad_A0[0x4];
    uint32_t unkA4;                           // A4  std::uint32_t
    uint8_t noiseMapAcquiredTarget;           // A8  std::uint8_t  // src: FO4_PDB (confidence: medium) ImageSpaceEffectNoise::pNoiseMap.AcquiredTarget (byte flag cleared last in the first buffer in the constructor)
    unsigned char _pad_A9[0x7];
    uint64_t texBufferTexture;                // B0  std::uint64_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pTexBuffer.pTexture (texture pointer of the second of four buffers built in order in the constructor)
    uint32_t texBufferRenderTarget;           // B8  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pTexBuffer.iRenderTarget (set to minus one in the second buffer in the constructor)
    int32_t texBufferFilterMode;              // BC  std::int32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pTexBuffer.iFilterMode (cleared with the next 4 bytes in the second buffer, as filter and clamp are)
    unsigned char _pad_C0[0x4];
    uint32_t unkC4;                           // C4  std::uint32_t
    uint8_t texBufferAcquiredTarget;          // C8  std::uint8_t  // src: FO4_PDB (confidence: medium) ImageSpaceEffectNoise::pTexBuffer.AcquiredTarget (byte flag cleared last in the second buffer in the constructor)
    unsigned char _pad_C9[0x7];
    uint64_t permutedTex2DTexture;            // D0  std::uint64_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pPermutedTex2D.pTexture (texture pointer of the third of four buffers built in order in the constructor)
    uint32_t permutedTex2DRenderTarget;       // D8  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pPermutedTex2D.iRenderTarget (set to minus one in the third buffer in the constructor)
    int32_t permutedTex2DFilterMode;          // DC  std::int32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pPermutedTex2D.iFilterMode (cleared with the next 4 bytes in the third buffer, as filter and clamp are)
    unsigned char _pad_E0[0x4];
    uint32_t unkE4;                           // E4  std::uint32_t
    uint8_t permutedTex2DAcquiredTarget;      // E8  std::uint8_t  // src: FO4_PDB (confidence: medium) ImageSpaceEffectNoise::pPermutedTex2D.AcquiredTarget (byte flag cleared last in the third buffer in the constructor)
    unsigned char _pad_E9[0x7];
    uint64_t permutedGradientTexTexture;      // F0  std::uint64_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pPermutedGradientTex.pTexture (texture pointer of the fourth of four buffers built in order in the constructor)
    uint32_t permutedGradientTexRenderTarget; // F8  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pPermutedGradientTex.iRenderTarget (set to minus one in the fourth buffer in the constructor)
    int32_t permutedGradientTexFilterMode;    // FC  std::int32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectNoise::pPermutedGradientTex.iFilterMode (cleared with the next 4 bytes in the fourth buffer, as filter and clamp are)
    unsigned char _pad_100[0x4];
    uint32_t unk104;                          // 104  std::uint32_t
    uint8_t permutedGradientTexAcquiredTarget; // 108  std::uint8_t  // src: FO4_PDB (confidence: medium) ImageSpaceEffectNoise::pPermutedGradientTex.AcquiredTarget (byte flag cleared last in the fourth buffer in the constructor)
    unsigned char _pad_109[0x7];
    uint8_t permutationTable[256];            // 110  std::uint8_t [0x100]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (filled from the permutation source and indexed by ImprovedNoise2)
    uint8_t permutationTableRepeat[288];      // 210  std::uint8_t [0x120]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (second copy of the same 256 entries, directly after the first table)
    uint8_t isLoaded;                         // 330  std::uint8_t  // src: FNV_XBOX_PDB +0x330 (old: unk330)
    unsigned char _pad_331[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectNoise* Construct();           // sub_1415851f0
    SKD_METHOD void Destruct();                         // sub_141585350
    SKD_METHOD char UpdateParams();                     // sub_141585b60
    SKD_METHOD long long DeletingDtor(char freeFlag /* src: GUESS (medium) */);       // sub_141586580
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
static_assert(offsetof(ImageSpaceEffectNoise, unk88) == 0x88, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, pad89) == 0x89, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, pad8A) == 0x8A, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, pad8C) == 0x8C, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, noiseMapTexture) == 0x90, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, noiseMapRenderTarget) == 0x98, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, noiseMapFilterMode) == 0x9C, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, unkA4) == 0xA4, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, noiseMapAcquiredTarget) == 0xA8, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, texBufferTexture) == 0xB0, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, texBufferRenderTarget) == 0xB8, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, texBufferFilterMode) == 0xBC, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, unkC4) == 0xC4, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, texBufferAcquiredTarget) == 0xC8, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedTex2DTexture) == 0xD0, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedTex2DRenderTarget) == 0xD8, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedTex2DFilterMode) == 0xDC, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, unkE4) == 0xE4, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedTex2DAcquiredTarget) == 0xE8, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedGradientTexTexture) == 0xF0, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedGradientTexRenderTarget) == 0xF8, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedGradientTexFilterMode) == 0xFC, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, unk104) == 0x104, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutedGradientTexAcquiredTarget) == 0x108, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutationTable) == 0x110, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, permutationTableRepeat) == 0x210, "ImageSpaceEffectNoise layout");
static_assert(offsetof(ImageSpaceEffectNoise, isLoaded) == 0x330, "ImageSpaceEffectNoise layout");
