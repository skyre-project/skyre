// GImage -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fbe8: stored by GImage::~GImage (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GImage table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GImage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GImage;

struct DecodedImageSurface;  // classhdr: method type
struct GImage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GImage* self, unsigned int flags);
};
static_assert(sizeof(GImage_vtbl) == 0x8, "GImage vtable");

struct GImage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GImage();                           // slot 000

    // flat union member was: const GImage_vtbl* vtbl;                      // classhdr: vtable access

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t Format;                          // 10
    uint32_t Width;                           // 14
    uint32_t Height;                          // 18
    uint32_t Pitch;                           // 1C
    uint8_t* pData;                           // 20
    uint32_t DataSize;                        // 28
    uint32_t MipMapCount;                     // 2C
    unsigned char ColorMap[0x8];                      // 30
    void* colorMapSize;                       // 38  // src: GUESS (confidence: medium) (number of colours copied from one colour map to the other)
    void* unk40;                              // 40

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD DecodedImageSurface* ReadPng(long long *stream /* src: GUESS (high) */, long long heap /* src: GUESS (low) */); // sub_1411863d0
};

static_assert(sizeof(GImage) == 0x48, "GImage layout");
static_assert(offsetof(GImage, RefCount) == 0x08, "GImage layout");
static_assert(offsetof(GImage, Format) == 0x10, "GImage layout");
static_assert(offsetof(GImage, Width) == 0x14, "GImage layout");
static_assert(offsetof(GImage, Height) == 0x18, "GImage layout");
static_assert(offsetof(GImage, Pitch) == 0x1C, "GImage layout");
static_assert(offsetof(GImage, pData) == 0x20, "GImage layout");
static_assert(offsetof(GImage, DataSize) == 0x28, "GImage layout");
static_assert(offsetof(GImage, MipMapCount) == 0x2C, "GImage layout");
static_assert(offsetof(GImage, ColorMap) == 0x30, "GImage layout");
static_assert(offsetof(GImage, colorMapSize) == 0x38, "GImage layout");
static_assert(offsetof(GImage, unk40) == 0x40, "GImage layout");
