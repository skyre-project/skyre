// UI_image3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_image3.h
#include "types/UIImageTextureSlot.h"
#include "types/UIDisplayNode.h"
#include "types/UI_image3.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* GRenderer_Cxform_ctor(void* a);  // 140d6dcf0
extern "C" int PopMenuViewport();  // 1415d3220
extern "C" unsigned long long PushMenuViewport(void* a1);  // 1415d3280
extern "C" long long BeginMenuDisplay();  // 1415d3460
extern "C" void DrawFrameImage(void* image, float sideInTexture, float sideOnScreen, float topInTexture, float topOnScreen);  // 1415d5770
extern "C" void DrawFrameImage_four_borders(void* image, float leftInTexture, float leftOnScreen, float topInTexture, float topOnScreen, float rightInTexture, float rightOnScreen, float bottomInTexture, float bottomOnScreen);  // 1415d54d0
extern "C" void* DAT_14369ae18;
extern "C" __m128 DAT_141b5c180;
extern "C" char DAT_1420cce50[];
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* ptr) : p(ptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct Color {
    uint8_t r;
    uint8_t g;
    uint8_t b;
    uint8_t a;
    __forceinline Color(uint8_t r_, uint8_t g_, uint8_t b_, uint8_t a_)
        : r(r_), g(g_), b(b_), a(a_) {}
};

struct Matrix2D {
    float m[8];
};

struct QuadDesc {
    float bounds[4];
    __m128 uv;
    uint32_t color;
};

}

// sub_1415e7b80  name: UIElement::Draw  // src: GUESS (confidence: low) (builds 2D transform, walks child list at +0x30 accumulating bounds, dispatches quad or nine-slice dr)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415e7b80: UI element render/draw routine with 2D transform and quad/nine-slice dispatch
void UI_image3::Draw() {
    SKD_FN(1415e7b80);
    if (this->picture && this->visible) {
        PushMenuViewport((char*)this->viewport);
        BeginMenuDisplay();

        Matrix2D mat;  // src: GUESS (medium)
        GRenderer_Cxform_ctor(&mat);
        mat.m[0] = this->red;
        mat.m[2] = this->green;
        mat.m[4] = this->blue;
        mat.m[6] = this->alpha;
        mat.m[1] = 0.0f;
        mat.m[3] = 0.0f;
        mat.m[5] = 0.0f;
        mat.m[7] = 0.0f;

        void* renderer = g_pGRenderer;  // src: GUESS (medium)
        (*(void (**)(void*, Matrix2D*))(*(char**)renderer + 0x80))(renderer, &mat);

        // Rect corners; the child loop accumulates per-node offsets into them.
        float bottom = this->bottom;  // src: GUESS (low)
        float right = this->right;  // src: GUESS (low)
        float top = this->top;  // src: GUESS (low)
        float left = this->left;  // src: GUESS (low)

        for (UIDisplayNode* i = this->button3; i != nullptr; i = i->parent) {  // src: GUESS (low)
            left += i->offsetX;
            right += i->offsetX;
            top += i->offsetY;
            bottom += i->offsetY;
        }

        UIImageTextureSlot* subObj = this->picture;  // src: GUESS (medium)
        if (this->isFrame) {
            float sliceRight = this->topBorderInPicture;  // src: GUESS (low)
            float f6c = this->leftBorder;  // src: GUESS (low)
            float sliceLeft = this->leftBorderInPicture;  // src: GUESS (low)
            if (this->hasEqualBorders) {
                float sliceBottom = this->topBorder;  // src: GUESS (low)
                ((float*)subObj)[4] = left;
                ((float*)subObj)[5] = top;
                ((float*)subObj)[6] = right;
                ((float*)subObj)[7] = bottom;
                DrawFrameImage(subObj, sliceLeft, f6c, sliceRight, sliceBottom);
            } else {
                float f84 = this->bottomBorder;  // src: GUESS (low)
                float f88 = this->bottomBorderInPicture;  // src: GUESS (low)
                float f7c = this->rightBorder;  // src: GUESS (low)
                float f80 = this->rightBorderInPicture;  // src: GUESS (low)
                float sliceBottom = this->topBorder;  // src: GUESS (low)
                ((float*)subObj)[4] = left;
                ((float*)subObj)[5] = top;
                ((float*)subObj)[6] = right;
                ((float*)subObj)[7] = bottom;
                DrawFrameImage_four_borders(subObj, sliceLeft, f6c, sliceRight, sliceBottom, f80, f7c, f88, f84);
            }
        } else {
            QuadDesc q;  // src: GUESS (medium)
            q.bounds[0] = left;
            q.bounds[1] = top;
            q.bounds[2] = right;
            q.bounds[3] = bottom;
            q.uv = kVec4_0_0_1_1;
            Color c(0xFF, 0xFF, 0xFF, 0xFF);  // src: GUESS (medium)
            q.color = *(uint32_t*)&c;

            RefObj* tex = (RefObj*)subObj->texture;  // src: GUESS (medium)
            if (tex) {
                _InterlockedExchangeAdd(&tex->refCount, 1);
                tex = (RefObj*)subObj->texture;
            }
            SmartPtr guard(tex);  // src: GUESS (medium)

            void* r = g_pGRenderer;  // src: GUESS (low)
            (*(void (**)(void*, QuadDesc*, uint32_t, uint32_t, uint32_t, RefObj*, void*, void*))(*(char**)r + 0x130))(
                r, &q, 1, 0, 1, tex, g_MapMenu_GetVisibleRect_vector, nullptr);
        }
        PopMenuViewport();
    }
}
