// ImageSpaceEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffect.cpp, src/engine/bsgraphics/ImageSpaceEffect_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTriShape;
struct ImageSpaceEffectParam;
struct ImageSpaceTexture;
struct ImageSpaceEffect;

struct ImageSpaceShaderParam;  // classhdr: method type
struct ImageSpaceManager;  // classhdr: method type
struct ImageSpaceEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffect* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffect* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffect* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffect* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffect* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffect* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffect* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffect* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffect* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffect* self, void* param);
};
static_assert(sizeof(ImageSpaceEffect_vtbl) == 0x50, "ImageSpaceEffect vtable");

struct ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffect();                 // slot 000
    virtual void Render(BSTriShape* shape, ImageSpaceEffectParam* param); // slot 001  signature: slot_sigs.csv (sigunify)
    virtual void Setup(ImageSpaceManager* manager, ImageSpaceEffectParam* param); // slot 002  signature: slot_sigs.csv (sigunify)
    virtual void ShutDown();                            // slot 003
    virtual void BorrowTextures(ImageSpaceEffectParam* param); // slot 004  signature: slot_sigs.csv (sigunify)
    virtual void ReturnTextures();                      // slot 005
    virtual bool IsActive();                            // slot 006
    virtual bool UpdateParams(void* param);             // slot 007
    virtual bool SetRenderStates(void* param);          // slot 008
    virtual bool RestoreRenderStates(void* param);      // slot 009

    // flat union member was: const ImageSpaceEffect_vtbl* vtbl;            // classhdr: vtable access

    bool active;                              // 08
    bool paramsChanged;                       // 09  // src: FNV_XBOX_PDB +0x9 (old: unk09)
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::NiTArray<ImageSpaceEffect*> effects; // 10  NiTPrimitiveArray<ImageSpaceEffect*>
    clib::NiTArray<ImageSpaceEffectParam*> effectParams; // 28  NiTPrimitiveArray<ImageSpaceEffectParam*>
    clib::NiTArray<ImageSpaceTexture*> effectTextures; // 40  NiTPrimitiveArray<ImageSpaceTexture*>
    clib::NiTArray<void*> effectInputs;       // 58  NiTPrimitiveArray<ImageSpaceEffect::EffectInput*>
    clib::NiTArray<int32_t> effectOutput;     // 70  NiTPrimitiveArray<std::int32_t>  // src: FNV_XBOX_PDB +0x70 (old: unk70)
    bool usesDynamicResolution;               // 88  // src: GUESS (confidence: low) (sets a shader constant next to the framebuffer range, passed to sub effects)
    uint8_t pad89;                            // 89  std::uint8_t
    uint16_t pad8A;                           // 8A  std::uint16_t
    uint32_t pad8C;                           // 8C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ImageSpaceEffect* Construct();           // sub_141553950
    SKD_METHOD void ApplyEffectTextures(unsigned int slot /* src: GUESS (medium) */);         // sub_141553cb0
    SKD_METHOD long long SetEffectCount(unsigned n);  // sub_141553df0
    SKD_METHOD __int64 SetEffect(unsigned int slot /* src: GUESS (medium) */, __int64 effect /* src: GUESS (low) */, ImageSpaceShaderParam* effectParam /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */);     // sub_141554150
    SKD_METHOD void SetEffectTexture(unsigned int index /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */); // sub_141554640
    SKD_METHOD ImageSpaceEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141554d20
    SKD_METHOD void Destruct();                         // sub_141553a30
    SKD_METHOD void* SetEffectInputs(unsigned index /* src: GUESS (medium) */, int valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */); // sub_141554270
    SKD_METHOD void* SetEffectInputs(unsigned int index /* src: GUESS (medium) */, int word0 /* src: GUESS (low) */, int word2 /* src: GUESS (low) */, int word1 /* src: GUESS (low) */, int word3 /* src: GUESS (low) */);          // sub_141554310
    SKD_METHOD unsigned long long AddEffectInput(unsigned int index /* src: GUESS (medium) */, int field00 /* src: GUESS (low) */, int field08 /* src: GUESS (low) */, int field10 /* src: GUESS (low) */, int field14 /* src: GUESS (low) */, int field18 /* src: GUESS (low) */, int field1C /* src: GUESS (low) */, int field04 /* src: GUESS (low) */, int field0C /* src: GUESS (low) */); // sub_141554480
    SKD_METHOD __int64 AddEffectInput_141554550(unsigned int index /* src: GUESS (high) */, int field0 /* src: GUESS (low) */, int field2 /* src: GUESS (low) */, int field4 /* src: GUESS (low) */, int field6 /* src: GUESS (low) */, int field8 /* src: GUESS (low) */, int field1 /* src: GUESS (low) */, int field3 /* src: GUESS (low) */, int field5 /* src: GUESS (low) */, int field7 /* src: GUESS (low) */, int field9 /* src: GUESS (low) */); // sub_141554550
    SKD_METHOD unsigned int IsActive_14150b480();       // sub_14150b480
    __declspec(noinline) long long Render_141553b90(BSTriShape* shape, ImageSpaceShaderParam* renderParam /* src: GUESS (medium) */); // sub_141553b90
    __declspec(noinline) void Destruct_141551e30() noexcept;               // sub_141551e30
};

static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, active) == 0x08, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, paramsChanged) == 0x09, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, pad0A) == 0x0A, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, pad0C) == 0x0C, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, effects) == 0x10, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, effectParams) == 0x28, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, effectTextures) == 0x40, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, effectInputs) == 0x58, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, effectOutput) == 0x70, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, usesDynamicResolution) == 0x88, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, pad89) == 0x89, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, pad8A) == 0x8A, "ImageSpaceEffect layout");
static_assert(offsetof(ImageSpaceEffect, pad8C) == 0x8C, "ImageSpaceEffect layout");
