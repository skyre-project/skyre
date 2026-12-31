// gfx_filter.h -- the filters that Scaleform GFx draws a character with: shadows, blur, colours. Names: src: SCALEFORM_SDK
// (GFxFilterDesc, GFxASCharacter::CharFilterDesc, GRenderer::BlurFilterParams)
#pragma once
#include <stddef.h>
#include "gfx_array.h"
#include "types/GFxFilterDesc.h"

extern "C" void GArrayData_Resize_36ed0(gfx::ArrayData* filters, size_t count);  // 140d36ed0: Resize

extern "C" void* GRenderer_Cxform_ctor(void* self);  // 140d6dcf0: GRenderer::Cxform::Cxform: no change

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

using BlurFilterParams = GRenderer__BlurFilterParams;
using FilterDesc = GFxFilterDesc;

__forceinline unsigned TypeOf(const FilterDesc& filter) { return filter.Flags & kFilterTypeMask; }

__forceinline void Initialize(BlurFilterParams* params) {
    params->Mode = 0;
    params->BlurX = 5.0f;
    params->BlurY = 5.0f;
    params->Passes = 1;
    params->Offset.SetPoint(0.0f, 0.0f);
    params->Strength = 1.0f;
    GRenderer_Cxform_ctor(&params->cxform);
}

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
