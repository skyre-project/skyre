// ImageSpaceEffectOption -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectOption.cpp;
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
struct ImageSpaceEffectOption;

struct ImageSpaceEffectOption_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectOption* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectOption* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectOption* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectOption* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectOption* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectOption* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectOption* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectOption* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectOption* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectOption* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectOption_vtbl) == 0x50, "ImageSpaceEffectOption vtable");

struct ImageSpaceEffectOptionBlock;  // classhdr: method type
struct ImageSpaceEffectOption : public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectOption();           // slot 000
    virtual SKD_METHOD void Render(BSTriShape* shape, ImageSpaceEffectParam* apParam /* name src: FO4_PDB */) override; // slot 001  sub_141554740

    // flat union member was: const ImageSpaceEffectOption_vtbl* vtbl;      // classhdr: vtable access

    clib::NiTArray<bool> options;             // 90  NiTPrimitiveArray<bool>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectOption* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) noexcept;       // sub_141552080
    SKD_METHOD ImageSpaceEffectOptionBlock* InitOptionFlags(); // sub_14052f6a0
};

static_assert(sizeof(ImageSpaceEffectOption) == 0xA8, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, active) == 0x08, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, paramsChanged) == 0x09, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, pad0A) == 0x0A, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, pad0C) == 0x0C, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, effects) == 0x10, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, effectParams) == 0x28, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, effectTextures) == 0x40, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, effectInputs) == 0x58, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, effectOutput) == 0x70, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, usesDynamicResolution) == 0x88, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, pad89) == 0x89, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, pad8A) == 0x8A, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, pad8C) == 0x8C, "ImageSpaceEffectOption layout");
static_assert(offsetof(ImageSpaceEffectOption, options) == 0x90, "ImageSpaceEffectOption layout");
