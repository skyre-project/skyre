// Sizing::mpBoxSizer -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/Sizing/Sizing__mpBoxSizer.cpp;
// keep it in step with the class file.
// REAL BASES: Sizing__mpSizer at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Sizing__mpSizer=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Sizing__mpSizer.h"

struct Sizing__mpBoxSizer;

struct Sizing__mpBoxSizer_vtbl {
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
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
    /* 018 */ void* vf18;
    /* 019 */ void* vf19;
    /* 01A */ void* vf1A;
    /* 01B */ void* vf1B;
    /* 01C */ void* vf1C;
};
static_assert(sizeof(Sizing__mpBoxSizer_vtbl) == 0xE8, "Sizing__mpBoxSizer vtable");

struct Sizing__mpBoxSizer : public Sizing__mpSizer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Sizing__mpBoxSizer();               // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415fa700
    virtual float vfB() override;                       // slot 00B  retail: sub_1415fa660
    virtual void vfC() override;                        // slot 00C  retail: sub_1415fa5c0
    virtual void vf12() override;                       // slot 012  retail: sub_1415fac50
    virtual void vf14() override;                       // slot 014  retail: sub_1415fac00
    virtual void vf16() override;                       // slot 016  retail: sub_1415fa780

    // flat union member was: const Sizing__mpBoxSizer_vtbl* vtbl;          // classhdr: vtable access

    uint8_t fitsItemsInside;                  // 70  std::uint8_t  // src: GUESS (confidence: medium) (passed as fitInside when placing each item; the total size is then the sizer's own)
    unsigned char _pad_71[0x7];
    int32_t orientation;                      // 78  std::int32_t  // src: GUESS (confidence: high) (when 1, RecalcSizes splits the width among items, otherwise the height)
    unsigned char _pad_7C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetTotalSize();                    // sub_1415fa5c0
    SKD_METHOD float ComputeTotalSize();                // sub_1415fa660
    SKD_METHOD void UpdateChildren();                   // sub_1415fa700
    SKD_METHOD void RecalcSizes();                      // sub_1415fa780
    SKD_METHOD long long sub_1415fac00(void* arg /* src: GUESS (low) */, int value /* src: GUESS (medium) */); // sub_1415fac00
    SKD_METHOD long long SetAxisExtent(int v);          // sub_1415fac50
    SKD_METHOD Sizing__mpBoxSizer* Sizing(void* parent /* src: GUESS (medium) */, unsigned initState /* src: GUESS (low) */, unsigned baseArg3 /* src: GUESS (low) */, const void* rectIn /* src: GUESS (medium) */); // sub_1415faca0
};

static_assert(sizeof(Sizing__mpBoxSizer) == 0x80, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, visible) == 0x08, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, enabled) == 0x09, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, unk0A) == 0x0A, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, left) == 0x0C, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, top) == 0x10, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, right) == 0x14, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, bottom) == 0x18, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, viewport) == 0x20, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, unk28) == 0x28, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, button3) == 0x30, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, childrenBegin) == 0x38, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, childrenEnd) == 0x40, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, childrenCapacityEnd) == 0x48, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, unk50) == 0x50, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, unk58) == 0x58, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, unk60) == 0x60, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, unk68) == 0x68, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, fitsItemsInside) == 0x70, "Sizing__mpBoxSizer layout");
static_assert(offsetof(Sizing__mpBoxSizer, orientation) == 0x78, "Sizing__mpBoxSizer layout");
