// GFxSwfPathData__PathsIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 6 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix; 18 offsets that the accesses use with different sizes or overlapping stay unnamed.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxConstShapeNoStyles;

struct GFxSwfPathData__PathsIterator {
    GFxConstShapeNoStyles* pShapeDef;         // 00  // src: SCALEFORM_SDK (type)
    void* Stream_pData;                       // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t Stream_DataSize;                 // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    int64_t Stream_CurByteIndex;              // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint32_t Stream_CurBitIndex;              // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    int32_t Fill0;                            // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint32_t Fill1;                           // 2C  // src: SCALEFORM_SDK +0x2C (old: unk2C)
    uint32_t Line;                            // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint8_t Record;                           // 34  // src: SCALEFORM_SDK +0x34 (old: unk34)
    unsigned char _pad_35[0x3];
    uint64_t PathsCount;                      // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    int32_t MoveX;                            // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    int32_t MoveY;                            // 44  // src: SCALEFORM_SDK +0x44 (old: unk44)
    uint64_t FillBase;                        // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    uint64_t CurFillStylesNum;                // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    uint64_t NumFillBits;                     // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    uint64_t CurEdgesCount;                   // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    int32_t Ax;                               // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    int32_t Ay;                               // 6C  // src: SCALEFORM_SDK +0x6C (old: unk6C)
    int32_t Cx;                               // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    int32_t Cy;                               // 74  // src: SCALEFORM_SDK +0x74 (old: unk74)
    int32_t Dx;                               // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    int32_t Dy;                               // 7C  // src: SCALEFORM_SDK +0x7C (old: unk7C)
    float Sfactor;                            // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    uint8_t PathFlags;                        // 84  // src: SCALEFORM_SDK +0x84 (old: unk84)
    unsigned char _pad_85[0x3];
};

static_assert(sizeof(GFxSwfPathData__PathsIterator) == 0x88, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, pShapeDef) == 0x00, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Fill0) == 0x28, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Fill1) == 0x2C, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Line) == 0x30, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Record) == 0x34, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, MoveX) == 0x40, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, MoveY) == 0x44, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Ax) == 0x68, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Ay) == 0x6C, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Cx) == 0x70, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Cy) == 0x74, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Dx) == 0x78, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Dy) == 0x7C, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Sfactor) == 0x80, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, PathFlags) == 0x84, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Stream_pData) == 0x08, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Stream_DataSize) == 0x10, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Stream_CurByteIndex) == 0x18, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, Stream_CurBitIndex) == 0x20, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, PathsCount) == 0x38, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, FillBase) == 0x48, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, CurFillStylesNum) == 0x50, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, NumFillBits) == 0x58, "GFxSwfPathData__PathsIterator layout");
static_assert(offsetof(GFxSwfPathData__PathsIterator, CurEdgesCount) == 0x60, "GFxSwfPathData__PathsIterator layout");
