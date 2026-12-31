// GFxFilterDesc -- one filter that a character is drawn with: a shadow, a glow, blur or other colours.
// Names, offsets and types: src: SCALEFORM_SDK (GFxFilterDesc.h, GRenderer.h)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GRenderer__BlurFilterParams {
    struct Point {  // GPointF
        float x, y;

        __forceinline void SetPoint(float newX, float newY) {
            x = newX;
            y = newY;
        }
        __forceinline Point& operator=(const Point& other) {
            SetPoint(other.x, other.y);
            return *this;
        }
    };
    struct ColorTransform {  // GRenderer::Cxform
        float M_[4][2];      // for each channel a factor and what is added
    };

    uint32_t Mode;          // 00  GRenderer::FilterModes
    float BlurX, BlurY;     // 04
    uint32_t Passes;        // 0C
    Point Offset;           // 10  in pixels
    uint32_t Color;         // 18  0xAARRGGBB
    uint32_t Color2;        // 1C  the second colour of a bevel
    float Strength;         // 20
    ColorTransform cxform;  // 24
};
static_assert(sizeof(GRenderer__BlurFilterParams) == 0x44, "GRenderer::BlurFilterParams layout");

struct GFxFilterDesc {
    uint8_t Flags;                     // 00  the kind in the low four bits, above them how it is drawn
    int16_t Angle;                     // 02  in tenths of a degree
    int16_t Distance;                  // 04  in twips
    GRenderer__BlurFilterParams Blur;  // 08
    float ColorMatrix[20];             // 4C  kAdjustColor: four rows with a factor for each channel, then what is added
};
static_assert(sizeof(GFxFilterDesc) == 0x9C && offsetof(GFxFilterDesc, Blur) == 0x08 && offsetof(GFxFilterDesc, ColorMatrix) == 0x4C, "GFxFilterDesc layout");
