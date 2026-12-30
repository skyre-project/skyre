// ImageSpaceEffectBlur -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectBlur.cpp;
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
struct ImageSpaceEffectBlur;

struct ImageSpaceManager;  // classhdr: method type
struct ImageSpaceEffectBlur_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectBlur* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectBlur* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectBlur* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectBlur* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectBlur* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectBlur* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectBlur* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectBlur* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectBlur* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectBlur* self, void* param);
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
};
static_assert(sizeof(ImageSpaceEffectBlur_vtbl) == 0x68, "ImageSpaceEffectBlur vtable");

struct ImageSpaceEffectBlur : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectBlur();             // slot 000
    virtual SKD_METHOD void Setup(ImageSpaceManager* srcTargets__p /* src: GUESS (low) */, ImageSpaceEffectParam* param) override; // slot 002  sub_141583400
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_1415836d0
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown

    // flat union member was: const ImageSpaceEffectBlur_vtbl* vtbl;        // classhdr: vtable access

    int32_t radius;                           // 90  std::int32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectBlur::iRadius (set to -1 by the constructor and used as the shader index in Setup)
    uint8_t brightPass;                       // 94  std::uint8_t  // src: FO4_PDB (confidence: medium) ImageSpaceEffectBlur::bBrightPass (old: unk94)
    uint8_t hdrPass;                          // 95  std::uint8_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectBlur::bHDRPass (constructor sets it with the bright pass flag; same shader choice in Setup)
    unsigned char _pad_96[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectBlur* Construct();           // sub_1415832e0
    SKD_METHOD __int64 Destruct();                      // sub_141583340
    SKD_METHOD char UpdateParams();                     // sub_1415836d0
    SKD_METHOD ImageSpaceEffectBlur* DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */);       // sub_141584af0
    SKD_METHOD void SetField94(unsigned char b);        // sub_141584cc0
    SKD_METHOD void SetField95(unsigned char b);        // sub_141584cd0
    SKD_METHOD void SetField90(unsigned int b);         // sub_141584ce0
};

static_assert(sizeof(ImageSpaceEffectBlur) == 0x98, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, active) == 0x08, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, paramsChanged) == 0x09, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, pad0A) == 0x0A, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, pad0C) == 0x0C, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, effects) == 0x10, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, effectParams) == 0x28, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, effectTextures) == 0x40, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, effectInputs) == 0x58, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, effectOutput) == 0x70, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, usesDynamicResolution) == 0x88, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, pad89) == 0x89, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, pad8A) == 0x8A, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, pad8C) == 0x8C, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, radius) == 0x90, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, brightPass) == 0x94, "ImageSpaceEffectBlur layout");
static_assert(offsetof(ImageSpaceEffectBlur, hdrPass) == 0x95, "ImageSpaceEffectBlur layout");
