// GFxTextFormat -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 14 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxTextFormat/GFxTextFormat.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxFontHandle;
struct GFxTextHTMLImageTagDesc;

struct GFxTextFormatRecord;  // classhdr: method type
struct Struct_140d403b0;  // classhdr: method type
struct Struct_140cfea00;  // classhdr: method type
struct GFxTextFormat {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    int32_t RefCount;                         // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    uint64_t FontList_pData;                  // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    void* FontList_pHeap;                     // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* Url_pData;                          // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_20[0x8];
    GFxTextHTMLImageTagDesc* pImageDesc;      // 28  // src: SCALEFORM_SDK (type)
    GFxFontHandle* pFontHandle;               // 30  // src: SCALEFORM_SDK (type)
    uint32_t Color;                           // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint16_t LetterSpacing;                   // 3C  // src: SCALEFORM_SDK +0x3C (old: unk3C)
    uint16_t FontSize;                        // 3E  // src: SCALEFORM_SDK +0x3E (old: unk3E)
    uint8_t FormatFlags;                      // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_41[0x1];
    uint16_t PresentMask;                     // 42  // src: SCALEFORM_SDK +0x42 (old: unk42)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* sub_140d8e400(GFxTextFormatRecord* src /* src: GUESS (high) */); // sub_140d8e400
    SKD_METHOD void InitByDefaultValues();              // sub_140dff030
    SKD_METHOD unsigned int* Merge(void* result__p, Struct_140d403b0* addedFormat /* src: GUESS (high) */); // sub_140dffb60
    SKD_METHOD void SetFontList(Struct_140cfea00* src /* src: GUESS (high) */); // sub_140e00300
    SKD_METHOD char* SetFontName(const char* src /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */); // sub_140e005f0
    SKD_METHOD void SetUnderline(bool enable /* src: GUESS (low) */);              // sub_140e00970
    SKD_METHOD void SetFontSize(float points);          // sub_140dc9660
    SKD_METHOD void SetEnabled(unsigned char enable /* src: GUESS (medium) */); // sub_140e00240
    SKD_METHOD void SetItalic(unsigned char enable /* src: GUESS (medium) */); // sub_140e00740
};

static_assert(sizeof(GFxTextFormat) == 0x48, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, RefCount) == 0x00, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, FontList_pData) == 0x08, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, FontList_pHeap) == 0x10, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, Url_pData) == 0x18, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, pImageDesc) == 0x28, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, pFontHandle) == 0x30, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, Color) == 0x38, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, LetterSpacing) == 0x3C, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, FontSize) == 0x3E, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, FormatFlags) == 0x40, "GFxTextFormat layout");
static_assert(offsetof(GFxTextFormat, PresentMask) == 0x42, "GFxTextFormat layout");
