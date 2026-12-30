// name: GFxMovieRoot::UpdateViewport  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.714, 1 matched callees agree; declared void GFxMovieRoot::UpdateViewport(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d54c00: Scaleform GFx viewport fit. Computes the scaled/aligned rectangle (+0xC8..+0xD4), the
// scale factors (+0xB0..+0xBC, +0xAC) and the 2D transform (+0xE8..+0xFC) for the movie view at a1 from the
// viewport (+0x80..+0x8C, units of 1/20 px), the movie stage size (via +0x60) and the scale/align modes
// (+0xC0 scale mode, +0xC4 alignment); flags +0x25e0 |= 0x400 and calls sub_140d54a70 when anything changed.
#include "types/GFxMovieDataDef.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieRoot.h"
#include <xmmintrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Struct_140d54c00_st;
}

namespace {
// Struct_140d54c00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d54c00_a1 {
    unsigned char _pad_0[0xC4];
    int viewAlignment;  // C4  src: GUESS (medium)
    unsigned char _pad_C8[0x24];
    float viewportShearY;  // EC  src: GUESS (low)
    unsigned char _pad_F0[0x4];
    float viewportShearX;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_140d54c00_a1) == 0xF8, "Struct_140d54c00_a1 layout");
}

namespace {
// Struct_140d54c00_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d54c00_st {
    unsigned char _pad_0[0x58];
    float frameLeft;                        // 58  src: GUESS (medium)
    float frameTop;                        // 5C  src: GUESS (medium)
    float frameRight;                        // 60  src: GUESS (medium)
    float frameBottom;                        // 64  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d54c00_st) == 0x68, "Struct_140d54c00_st layout");
}

extern "C" long long GFxMovieRoot_UpdateViewAndPerspective(void* self);  // 140d54a70

static __forceinline float Max(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d54c00(GFxMovieRoot* self) {
    long long result = 0;
    GFxMovieDefImpl* level0Def = self->pLevel0Def;
    float viewOffsetY = self->ViewOffsetY;
    float viewScaleX = self->ViewScaleX;
    float viewScaleY = self->ViewScaleY;
    float unkD0 = self->VisibleFrameRect_Right;
    float unkCC = self->VisibleFrameRect_Top;
    float unkD4 = self->VisibleFrameRect_Bottom;
    float pixelScale = self->PixelScale;
    float viewOffsetX = self->ViewOffsetX;
    float visibleFrameRect = self->VisibleFrameRect;
    float initialScale;
    if (!level0Def) {
        initialScale = 1.0f;
        *(long long*)&self->ViewOffsetX = 0;
        *(unsigned int*)&self->ViewScaleY = 0x3F800000;
        *(unsigned int*)&self->ViewScaleX = 0x3F800000;
        goto LABEL_43;
    }
    {
        float reloadedViewScaleY = self->ViewScaleY;
        GFxMovieDefImpl__BindTaskData* unk38 = level0Def->pBindData;
        int scaleMode = *(int*)&self->ViewScaleMode;
        Struct_140d54c00_st* st = (Struct_140d54c00_st*)unk38->pDataDef->pData;
        float viewWidth = (float)(self->Viewport_Left + self->Viewport_Width) * 20.0f - (float)self->Viewport_Left * 20.0f;
        float frameWidth = st->frameRight - st->frameLeft;
        float frameHeight = st->frameBottom - st->frameTop;
        float viewHeight = (float)(self->Viewport_Top + self->Viewport_Height) * 20.0f - (float)self->Viewport_Top * 20.0f;
        switch (scaleMode) {
        case 0: {
            float unkA0 = self->Viewport_Scale;
            float scaledWidth = viewWidth * self->Viewport_AspectRatio * unkA0;
            float scaledHeight = unkA0 * viewHeight;
            switch (((Struct_140d54c00_a1*)self)->viewAlignment) {
            case 0:
                self->VisibleFrameRect = 20 * (int)((frameWidth * 0.5f - scaledWidth * 0.5f) / 20.0f);
                {
                    float difference = frameHeight * 0.5f - scaledHeight * 0.5f;
                    self->VisibleFrameRect_Top = 20 * (int)(difference / 20.0f);
                }
                break;
            case 1:
                *(unsigned int*)&self->VisibleFrameRect_Top = 0;
                self->VisibleFrameRect = 20 * (int)((frameWidth * 0.5f - scaledWidth * 0.5f) / 20.0f);
                break;
            case 2:
                self->VisibleFrameRect_Top = frameHeight - scaledHeight;
                self->VisibleFrameRect = 20 * (int)((frameWidth * 0.5f - scaledWidth * 0.5f) / 20.0f);
                break;
            case 3:
                *(unsigned int*)&self->VisibleFrameRect = 0;
                {
                    float difference = frameHeight * 0.5f - scaledHeight * 0.5f;
                    self->VisibleFrameRect_Top = 20 * (int)(difference / 20.0f);
                }
                break;
            case 4:
                self->VisibleFrameRect = frameWidth - scaledWidth;
                {
                    float difference = frameHeight * 0.5f - scaledHeight * 0.5f;
                    self->VisibleFrameRect_Top = 20 * (int)(difference / 20.0f);
                }
                break;
            case 5:
                *(long long*)&self->VisibleFrameRect = 0;
                break;
            case 6:
                *(unsigned int*)&self->VisibleFrameRect_Top = 0;
                self->VisibleFrameRect = frameWidth - scaledWidth;
                break;
            case 7:
                *(unsigned int*)&self->VisibleFrameRect = 0;
                self->VisibleFrameRect_Top = frameHeight - scaledHeight;
                break;
            case 8:
                self->VisibleFrameRect = frameWidth - scaledWidth;
                self->VisibleFrameRect_Top = frameHeight - scaledHeight;
                break;
            default:
                break;
            }
            self->VisibleFrameRect_Right = scaledWidth + self->VisibleFrameRect;
            self->VisibleFrameRect_Bottom = scaledHeight + self->VisibleFrameRect_Top;
            {
                float quotient = self->VisibleFrameRect_Top / 20.0f;
                self->ViewOffsetX = self->VisibleFrameRect / 20.0f;
                self->ViewOffsetY = quotient;
            }
            reloadedViewScaleY = self->Viewport_Scale;
            self->ViewScaleX = reloadedViewScaleY * self->Viewport_AspectRatio;
            self->ViewScaleY = reloadedViewScaleY;
            break;
        }
        case 1:
        case 3: {
            float correctedWidth = viewWidth * self->Viewport_AspectRatio;
            bool fitH;
            if (scaleMode == 1)
                fitH = !((viewHeight / frameHeight) > (correctedWidth / frameWidth));
            else
                fitH = ((correctedWidth / frameWidth) <= (viewHeight / frameHeight));
            if (fitH) {
                *(unsigned int*)&self->VisibleFrameRect_Top = 0;
                float visibleWidth = correctedWidth * frameHeight / viewHeight;
                float difference = frameWidth * 0.5f - visibleWidth * 0.5f;
                self->VisibleFrameRect = difference;
                self->VisibleFrameRect_Right = difference + visibleWidth;
                self->VisibleFrameRect_Bottom = frameHeight + self->VisibleFrameRect_Top;
                float quotient = self->VisibleFrameRect / 20.0f;
                *(unsigned int*)&self->ViewOffsetY = 0;
                self->ViewOffsetX = quotient;
                if (viewHeight == 0.0f)
                    reloadedViewScaleY = 0.0f;
                else
                    reloadedViewScaleY = frameHeight / viewHeight;
                self->ViewScaleX = reloadedViewScaleY * self->Viewport_AspectRatio;
            } else {
                *(unsigned int*)&self->VisibleFrameRect = 0;
                float visibleHeight = frameWidth * viewHeight / correctedWidth;
                self->VisibleFrameRect_Top = frameHeight * 0.5f - visibleHeight * 0.5f;
                self->VisibleFrameRect_Right = frameWidth + 0.0f;
                self->VisibleFrameRect_Bottom = visibleHeight + self->VisibleFrameRect_Top;
                float quotient = self->VisibleFrameRect_Top / 20.0f;
                *(unsigned int*)&self->ViewOffsetX = 0;
                self->ViewOffsetY = quotient;
                if (viewWidth == 0.0f) {
                    reloadedViewScaleY = 0.0f / self->Viewport_AspectRatio;
                    *(unsigned int*)&self->ViewScaleX = 0;
                } else {
                    float horizontalScale = frameWidth / viewWidth;
                    reloadedViewScaleY = horizontalScale / self->Viewport_AspectRatio;
                    self->ViewScaleX = horizontalScale;
                }
            }
            self->ViewScaleY = reloadedViewScaleY;
            break;
        }
        case 2: {
            *(long long*)&self->VisibleFrameRect = 0;
            float sum = frameWidth + 0.0f;
            self->VisibleFrameRect_Right = sum;
            float frameBottom = frameHeight + self->VisibleFrameRect_Top;
            self->VisibleFrameRect_Bottom = frameBottom;
            *(long long*)&self->ViewOffsetX = 0;
            float newScaleX;
            if (viewWidth == 0.0f)
                newScaleX = 0.0f;
            else
                newScaleX = (sum - self->VisibleFrameRect) / viewWidth;
            self->ViewScaleX = newScaleX;
            if (viewHeight == 0.0f)
                reloadedViewScaleY = 0.0f;
            else
                reloadedViewScaleY = (frameBottom - self->VisibleFrameRect_Top) / viewHeight;
            self->ViewScaleY = reloadedViewScaleY;
            break;
        }
        default:
            break;
        }
        float inverseScaleX = 0.005f;
        float inverseScaleY;
        if (reloadedViewScaleY == 0.0f)
            inverseScaleY = 0.005f;
        else
            inverseScaleY = 1.0f / reloadedViewScaleY;
        float reloadedViewScaleX = self->ViewScaleX;
        if (reloadedViewScaleX != 0.0f)
            inverseScaleX = 1.0f / reloadedViewScaleX;
        initialScale = Max(inverseScaleX, inverseScaleY);
    }
LABEL_43:
    self->PixelScale = initialScale;
    {
        float visibleFrameRectTop = -self->VisibleFrameRect_Top;
        *(float*)&self->viewportTranslateX = -self->VisibleFrameRect;
        self->viewportTranslateY = visibleFrameRectTop;
        self->ViewportMatrix_M_ = 0x3F800000;
        *(unsigned*)&((Struct_140d54c00_a1*)self)->viewportShearX = 0;
        *(unsigned int*)&self->viewportScaleY = 0x3F800000;
        float viewportScaleY = (float)self->Viewport_Height / (self->VisibleFrameRect_Bottom - self->VisibleFrameRect_Top);
        float viewportScaleX = (float)self->Viewport_Width / (self->VisibleFrameRect_Right - self->VisibleFrameRect);
        self->viewportScaleY = viewportScaleY * self->viewportScaleY;
        *(float*)&self->ViewportMatrix_M_ = viewportScaleX;
        float unkEC = viewportScaleX * ((Struct_140d54c00_a1*)self)->viewportShearY;
        float scaledShearX = viewportScaleX * *(float*)&self->viewportTranslateX;
        ((Struct_140d54c00_a1*)self)->viewportShearY = unkEC;
        float unkF4 = viewportScaleY * ((Struct_140d54c00_a1*)self)->viewportShearX;
        float product = viewportScaleY * self->viewportTranslateY;
        ((Struct_140d54c00_a1*)self)->viewportShearX = unkF4;
        *(float*)&self->viewportTranslateX = scaledShearX;
        self->viewportTranslateY = product;
        float sum = (float)self->Viewport_Left + scaledShearX;
        self->viewportTranslateY = (float)self->Viewport_Top + self->viewportTranslateY;
        *(float*)&self->viewportTranslateX = sum;
    }
    if (visibleFrameRect != self->VisibleFrameRect || unkD0 != self->VisibleFrameRect_Right || unkCC != self->VisibleFrameRect_Top ||
        unkD4 != self->VisibleFrameRect_Bottom || viewOffsetX != self->ViewOffsetX || viewOffsetY != self->ViewOffsetY ||
        viewScaleX != self->ViewScaleX || viewScaleY != self->ViewScaleY || pixelScale != self->PixelScale) {
        self->Flags |= 0x400u;
        return GFxMovieRoot_UpdateViewAndPerspective(self);
    }
    return result;
}
