// ImageSpaceEffectGetHit -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectGetHit.cpp;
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
struct ImageSpaceEffectGetHit;

struct ImageSpaceManager;  // classhdr: method type
struct ImageSpaceEffectGetHit_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectGetHit* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectGetHit* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectGetHit* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectGetHit* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectGetHit* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectGetHit* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectGetHit* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectGetHit* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectGetHit* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectGetHit* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectGetHit_vtbl) == 0x50, "ImageSpaceEffectGetHit vtable");

struct ImageSpaceEffectGetHit : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectGetHit();           // slot 000
    virtual SKD_METHOD void Setup(ImageSpaceManager* mgr__p /* src: GUESS (medium) */, ImageSpaceEffectParam* param) override; // slot 002  sub_141582c10
    virtual SKD_METHOD void BorrowTextures(ImageSpaceEffectParam* param) override; // slot 004  sub_141582fc0
    virtual SKD_METHOD void ReturnTextures() override;  // slot 005  sub_141583110
    virtual bool IsActive() override;                   // slot 006  retail: sub_1415831a0
    virtual SKD_METHOD bool UpdateParams(void* param) override; // slot 007  sub_1415831c0

    // flat union member was: const ImageSpaceEffectGetHit_vtbl* vtbl;      // classhdr: vtable access

    unsigned char _pad_90[0x8];
    uint8_t buffers[32];                      // 98  std::uint8_t [0x20]  // src: FO4_PDB (confidence: high) ImageSpaceEffectGetHit::pBufferA (first texture borrowed in BorrowTextures in both games)
    uint8_t unkB8[32];                        // B8  std::uint8_t [0x20]
    uint8_t unkD8[32];                        // D8  std::uint8_t [0x20]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectGetHit* Construct();           // sub_141582a10
    SKD_METHOD void ReleaseMembers();                         // sub_141582a80
    SKD_METHOD ImageSpaceEffectGetHit* DeletingDtor(char a2);       // sub_1415832a0
    SKD_METHOD unsigned int IsActive_1415831a0();       // sub_1415831a0
};

static_assert(sizeof(ImageSpaceEffectGetHit) == 0xF8, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, active) == 0x08, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, paramsChanged) == 0x09, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, pad0A) == 0x0A, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, pad0C) == 0x0C, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, effects) == 0x10, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, effectParams) == 0x28, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, effectTextures) == 0x40, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, effectInputs) == 0x58, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, effectOutput) == 0x70, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, unk88) == 0x88, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, pad89) == 0x89, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, pad8A) == 0x8A, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, pad8C) == 0x8C, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, buffers) == 0x98, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, unkB8) == 0xB8, "ImageSpaceEffectGetHit layout");
static_assert(offsetof(ImageSpaceEffectGetHit, unkD8) == 0xD8, "ImageSpaceEffectGetHit layout");
