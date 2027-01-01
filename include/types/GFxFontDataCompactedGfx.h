// GFxFontDataCompactedGfx -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3e080: stored by GFxFontDataCompactedGfx::~GFxFontDataCompactedGfx (constructor / destructor of that class by matching code) and by no unrelated class; 18 slots, as many as the library's GFxFontDataCompactedGfx table;
// fields as its 18-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxFontDataCompactedGfx.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxTextureGlyphData;
struct GFxFontDataCompactedGfx;

struct GFxFontDataCompactedGfx_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
};
static_assert(sizeof(GFxFontDataCompactedGfx_vtbl) == 0x90, "GFxFontDataCompactedGfx vtable");

struct GFxFontDataCompactedGfx {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxFontDataCompactedGfx();          // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown

    // flat union member was: const GFxFontDataCompactedGfx_vtbl* vtbl;     // classhdr: vtable access

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    float Ascent;                             // 10
    float Descent;                            // 14
    float Leading;                            // 18
    uint32_t Flags;                           // 1C
    GFxTextureGlyphData* pTextureGlyphData;   // 20
    unsigned char Container[0x18];                     // 28
    unsigned char CompactedFont[0x10];                 // 40
    void* byteSource;                         // 50  // src: GUESS (confidence: medium) (container from whose bytes the glyphs are read)
    uint32_t unk58;                           // 58
    int32_t glyphTableOffset;                 // 5C  // src: GUESS (confidence: medium) (start of the glyph table with eight bytes per glyph)
    int kerningCount;                         // 60  src: GUESS (medium)
    unsigned int tableOff;                    // 64  src: GUESS (low)
    void* unk68;                              // 68
    unsigned char _pad_70[0x14];
    uint32_t unk84;                           // 84
    unsigned char _pad_88[0x10];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetKerningAdjustment(unsigned int leftChar /* src: GUESS (medium) */, unsigned int rightChar /* src: GUESS (medium) */); // sub_140e1afe0
};

static_assert(sizeof(GFxFontDataCompactedGfx) == 0x98, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, RefCount) == 0x08, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, Ascent) == 0x10, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, Descent) == 0x14, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, Leading) == 0x18, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, Flags) == 0x1C, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, pTextureGlyphData) == 0x20, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, Container) == 0x28, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, CompactedFont) == 0x40, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, byteSource) == 0x50, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, glyphTableOffset) == 0x5C, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, unk84) == 0x84, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, unk58) == 0x58, "GFxFontDataCompactedGfx layout");
static_assert(offsetof(GFxFontDataCompactedGfx, unk68) == 0x68, "GFxFontDataCompactedGfx layout");
