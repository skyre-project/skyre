// ImageSpaceEffectDepthOfField -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectDepthOfField/ImageSpaceEffectDepthOfField.cpp, src/engine/bsgraphics/ImageSpaceEffectDepthOfField/ImageSpaceEffectDepthOfField_p2.cpp;
// keep it in step with the class file.
// REAL BASES: ImageSpaceEffectOption at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ImageSpaceEffectOption=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ImageSpaceEffectOption.h"

struct BSTriShape;
struct ImageSpaceEffect;
struct ImageSpaceEffectParam;
struct ImageSpaceTexture;
struct ImageSpaceEffectDepthOfField;

struct ImageSpaceManager;  // classhdr: method type
struct ImageSpaceEffectDepthOfField_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectDepthOfField* self, unsigned int flags);
    /* 001 */ void (*Render)(ImageSpaceEffectDepthOfField* self, BSTriShape* shape, void* param);
    /* 002 */ void (*Setup)(ImageSpaceEffectDepthOfField* self, void* manager, void* param);
    /* 003 */ void (*ShutDown)(ImageSpaceEffectDepthOfField* self);
    /* 004 */ void (*BorrowTextures)(ImageSpaceEffectDepthOfField* self, void* param);
    /* 005 */ void (*ReturnTextures)(ImageSpaceEffectDepthOfField* self);
    /* 006 */ bool (*IsActive)(ImageSpaceEffectDepthOfField* self);
    /* 007 */ bool (*UpdateParams)(ImageSpaceEffectDepthOfField* self, void* param);
    /* 008 */ bool (*SetRenderStates)(ImageSpaceEffectDepthOfField* self, void* param);
    /* 009 */ bool (*RestoreRenderStates)(ImageSpaceEffectDepthOfField* self, void* param);
};
static_assert(sizeof(ImageSpaceEffectDepthOfField_vtbl) == 0x50, "ImageSpaceEffectDepthOfField vtable");

struct ImageSpaceEffectDepthOfField : public ImageSpaceEffectOption {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectDepthOfField();     // slot 000
    virtual SKD_METHOD void Render(BSTriShape* shape /* src: GUESS (high) */, ImageSpaceEffectParam* param /* src: GUESS (high) */) override; // slot 001  sub_1415509a0
    virtual SKD_METHOD void Setup(ImageSpaceManager* a2__p, ImageSpaceEffectParam* param) override; // slot 002  sub_141550d20
    virtual SKD_METHOD void BorrowTextures(ImageSpaceEffectParam* param) override; // slot 004  sub_141551820
    virtual SKD_METHOD void ReturnTextures() override;  // slot 005  sub_141551aa0
    virtual bool IsActive() override;                   // slot 006  retail: sub_141551270
    virtual bool UpdateParams(void* param) override;    // slot 007  retail: sub_1415512f0

    // flat union member was: const ImageSpaceEffectDepthOfField_vtbl* vtbl; // classhdr: vtable access

    uint64_t maskBufferTexture;               // A8  std::uint64_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectDepthOfField::MaskBuffer.pTexture (texture pointer of the buffer before the array, cleared first in the constructor)
    uint32_t maskBufferRenderTarget;          // B0  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectDepthOfField::MaskBuffer.iRenderTarget (set to minus one in the constructor, as the render target is)
    uint32_t maskBufferFilterMode;            // B4  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceEffectDepthOfField::MaskBuffer.iFilterMode (cleared with the next 4 bytes, as filter and clamp mode are)
    uint32_t unk0B8;                          // B8  std::uint32_t
    uint32_t unk0BC;                          // BC  std::uint32_t
    uint8_t maskBufferAcquiredTarget;         // C0  std::uint8_t  // src: FO4_PDB (confidence: medium) ImageSpaceEffectDepthOfField::MaskBuffer.AcquiredTarget (byte flag cleared last among the buffer fields in the constructor)
    uint8_t unk0C1;                           // C1  std::uint8_t
    uint16_t unk0C2;                          // C2  std::uint16_t
    uint32_t unk0C4;                          // C4  std::uint32_t
    clib::ImageSpaceTexture buffers[4];       // C8  ImageSpaceTexture [4]  // src: FO4_PDB (confidence: high) ImageSpaceEffectDepthOfField::pBufferA (texture array built in the constructor right after the mask buffer)
    bool enabled;                             // 148
    unsigned char _pad_149[0x3];
    float unk14C;                             // 14C
    float unk150;                             // 150
    uint32_t pad154;                          // 154  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectDepthOfField* Construct();           // sub_1415504c0
    SKD_METHOD bool UpdateParams();                     // sub_1415512f0
    SKD_METHOD void Destruct();                         // sub_141550840
    SKD_METHOD ImageSpaceEffectDepthOfField* DeletingDtor(char deleteFlag /* src: GUESS (medium) */);       // sub_141551f10
    SKD_METHOD unsigned int IsActive_141551270();       // sub_141551270
    SKD_METHOD __int64 SetShaderParams();               // sub_141551b90
};

static_assert(sizeof(ImageSpaceEffectDepthOfField) == 0x158, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, active) == 0x08, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, paramsChanged) == 0x09, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, pad0A) == 0x0A, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, pad0C) == 0x0C, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, effects) == 0x10, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, effectParams) == 0x28, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, effectTextures) == 0x40, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, effectInputs) == 0x58, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, effectOutput) == 0x70, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, unk88) == 0x88, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, pad89) == 0x89, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, pad8A) == 0x8A, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, pad8C) == 0x8C, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, options) == 0x90, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, maskBufferTexture) == 0xA8, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, maskBufferRenderTarget) == 0xB0, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, maskBufferFilterMode) == 0xB4, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, unk0B8) == 0xB8, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, unk0BC) == 0xBC, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, maskBufferAcquiredTarget) == 0xC0, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, unk0C1) == 0xC1, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, unk0C2) == 0xC2, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, unk0C4) == 0xC4, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, buffers) == 0xC8, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, enabled) == 0x148, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, unk14C) == 0x14C, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, unk150) == 0x150, "ImageSpaceEffectDepthOfField layout");
static_assert(offsetof(ImageSpaceEffectDepthOfField, pad154) == 0x154, "ImageSpaceEffectDepthOfField layout");
