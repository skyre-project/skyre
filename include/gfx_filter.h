// gfx_filter.h -- the filters that Scaleform GFx draws a character with: shadows, blur, colours. Names: src: SCALEFORM_SDK
// (GFxFilterDesc, GFxASCharacter::CharFilterDesc, GRenderer::BlurFilterParams)
#pragma once
#include <stddef.h>
#include "gfx_array.h"

extern "C" void GArrayData_Resize_36ed0(gfx::ArrayData* filters, size_t count);  // 140d36ed0: Resize

namespace gfx {

enum FilterType : unsigned char {
    kDropShadow = 0,
    kBlur = 1,
    kGlow = 2,
    kBevel = 3,
    kGradientGlow = 4,
    kConvolution = 5,
    kAdjustColor = 6,
    kGradientBevel = 7,
    kFilterTypeMask = 0x0F,  // the other bits say how the filter is drawn
};

struct BlurFilterParams {
    unsigned mode;          // 00
    float blurX;            // 04
    float blurY;            // 08
    unsigned passes;        // 0C
    float offsetX;          // 10
    float offsetY;          // 14
    unsigned color;         // 18
    unsigned color2;        // 1C
    float strength;         // 20
    float colorTransform[8];  // 24
};
static_assert(sizeof(BlurFilterParams) == 0x44, "GRenderer::BlurFilterParams layout");

struct ColorMatrix {
    float values[20];
};

struct FilterDesc {          // GFxFilterDesc
    unsigned char flags;     // 00  FilterType and more
    char unk01;              // 01
    short angle;             // 02  in tenths of a degree
    short distance;          // 04  in twips
    char unk06[2];           // 06
    BlurFilterParams blur;   // 08
    ColorMatrix colorMatrix;  // 4C

    __forceinline unsigned Type() const { return flags & kFilterTypeMask; }
    // The bytes between the members are not copied.
    __forceinline FilterDesc& operator=(const FilterDesc& other) {
        flags = other.flags;
        angle = other.angle;
        distance = other.distance;
        blur = other.blur;
        colorMatrix = other.colorMatrix;
        return *this;
    }
};
static_assert(offsetof(FilterDesc, blur) == 0x08 && offsetof(FilterDesc, colorMatrix) == 0x4C && sizeof(FilterDesc) == 0x9C,
              "GFxFilterDesc layout");

struct CharFilterDesc {         // GFxASCharacter::CharFilterDesc
    ArrayData filters;          // 00  of FilterDesc
    bool hasFilters;            // 18
    bool lastIsTemporary;       // 19  the last one is not from the movie, but was added for the drawing
    char unk1A[6];              // 1A
    void* prePassResult;        // 20  a texture
    float frameRect[4];         // 28
    unsigned width, height;     // 38
    ArrayData mainPassFilters;  // 40  of FilterDesc
};
static_assert(offsetof(CharFilterDesc, hasFilters) == 0x18 && offsetof(CharFilterDesc, mainPassFilters) == 0x40 && sizeof(CharFilterDesc) == 0x58,
              "GFxASCharacter::CharFilterDesc layout");

}  // namespace gfx
