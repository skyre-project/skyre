// GFxScale9GridInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3bc40: stored by GFxScale9GridInfo::GFxScale9GridInfo (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxScale9GridInfo table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxScale9GridInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxScale9GridInfo;

struct GFxScale9GridInfo_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxScale9GridInfo_vtbl) == 0x8, "GFxScale9GridInfo vtable");

struct GFxScale9GridInfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxScale9GridInfo();                // slot 000

    // flat union member was: const GFxScale9GridInfo_vtbl* vtbl;           // classhdr: vtable access

    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x14];
    uint32_t S9gMatrix_M_;                    // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint32_t unk24;                           // 24
    uint32_t unk28;                           // 28
    uint32_t unk2C;                           // 2C
    uint32_t unk30;                           // 30
    uint32_t unk34;                           // 34
    uint32_t ShapeMatrix_M_;                  // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint32_t unk3C;                           // 3C
    uint32_t unk40;                           // 40
    uint32_t unk44;                           // 44
    uint32_t unk48;                           // 48
    uint32_t unk4C;                           // 4C
    float PixelScale;                         // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    uint32_t Bounds;                          // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
    float Bounds_Top;                         // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    float Bounds_Right;                       // 5C  // src: SCALEFORM_SDK +0x5C (old: unk5C)
    float Bounds_Bottom;                      // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    uint8_t CanUseTiling;                     // 64  // src: SCALEFORM_SDK +0x64 (old: unk64)
    unsigned char _pad_65[0x3];
    uint64_t ResultingGrid;                   // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    uint64_t ResultingGrid_Right;             // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_78[0x18];
    void* unk90;                              // 90
    unsigned char _pad_98[0xD0];
    void* ImgAdjustments;                     // 168  // src: SCALEFORM_SDK +0x168 (old: unk168)
    void* imgAdjustmentCount;                 // 170  // src: GUESS (confidence: medium) (size of the array of image adjustments)
    uint64_t unk178;                          // 178

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void GFxScale9GridInfo_Scale9Grid_TransformPoint(float* pointX /* src: GUESS (medium) */, float* pointY /* src: GUESS (medium) */); // sub_140deefe0
};

static_assert(sizeof(GFxScale9GridInfo) == 0x180, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, RefCount) == 0x08, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, S9gMatrix_M_) == 0x20, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk24) == 0x24, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk28) == 0x28, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk2C) == 0x2C, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk30) == 0x30, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk34) == 0x34, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, ShapeMatrix_M_) == 0x38, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk3C) == 0x3C, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk40) == 0x40, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk44) == 0x44, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk48) == 0x48, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk4C) == 0x4C, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, PixelScale) == 0x50, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, Bounds) == 0x54, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, Bounds_Top) == 0x58, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, Bounds_Right) == 0x5C, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, Bounds_Bottom) == 0x60, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, CanUseTiling) == 0x64, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, ResultingGrid) == 0x68, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, ResultingGrid_Right) == 0x70, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk90) == 0x90, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, ImgAdjustments) == 0x168, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, imgAdjustmentCount) == 0x170, "GFxScale9GridInfo layout");
static_assert(offsetof(GFxScale9GridInfo, unk178) == 0x178, "GFxScale9GridInfo layout");
