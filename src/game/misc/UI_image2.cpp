// UI_image2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_image2.h
#include "types/UIDisplayNode.h"
#include "types/UI_image2.h"
#include <intrin.h>
#include <stdint.h>
#include "ui_element_rect.h"
#include "global_names.h"  // global names

namespace {
// Struct_141609e40_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609e40_target {
    unsigned char _pad_0[0x10];
    float leftEdge;                        // 10  src: GUESS (low)
    float topEdge;                        // 14  src: GUESS (low)
    float rightEdge;                        // 18  src: GUESS (low)
    float bottomEdge;                        // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_141609e40_target) == 0x20, "Struct_141609e40_target layout");
}
extern "C" char* GRenderer_Cxform_ctor(void* a);  // 140d6dcf0
extern "C" long long BeginMenuDisplay();  // 1415d3460
extern "C" void DrawFrameImage_four_borders(void* image, float leftInTexture, float leftOnScreen, float topInTexture, float topOnScreen, float rightInTexture, float rightOnScreen, float bottomInTexture, float bottomOnScreen);  // 1415d54d0
extern "C" void DrawFrameImage(void* image, float sideInTexture, float sideOnScreen, float topInTexture, float topOnScreen);  // 1415d5770
extern "C" void* DAT_14369ae18;
extern "C" char DAT_1420cce50[];
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard(RefObj** slot) {
        RefObj* v = *slot;
        if (v) {
            _InterlockedExchangeAdd(&v->refCount, 1);
            v = *slot;
        }
        p = v;
    }
    __forceinline ~PtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((void (*)(RefObj*, unsigned int))(*p->vtbl))(p, 1);
            }
        }
    }
};

struct Color4B {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
};

struct TransformBlock {
    float m00;
    int z0;
    float m01;
    int z1;
    float m02;
    int z2;
    float m03;
    int z3;
};

struct QuadVertexBlock {
    float x0;
    float y0;
    float x1;
    float y1;
    __m128 uv;
    Color4B color;
};

}
namespace {
// Struct_141609e00_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609e00_out {
    void* hitElement;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int hitId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141609e00_out) == 0x18, "Struct_141609e00_out layout");
}

// sub_141609e40  name: UIElement::Render  // src: GUESS (confidence: medium) (draws a textured quad or clipped/unclipped primitive from bounds, walks a parent chain at +0x30 for )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141609e40: UI element render dispatch (clipped/unclipped/textured quad)
void UI_image2::Render() {
    SKD_FN(141609e40);
    if (this->frameImage && this->visible) {
        BeginMenuDisplay();

        TransformBlock tf;  // src: GUESS (medium) transform block passed to renderer
        GRenderer_Cxform_ctor(&tf);
        tf.m00 = this->unkA0;
        tf.m01 = this->unkA4;
        tf.m02 = this->unkA8;
        tf.m03 = this->unk9C;
        tf.z0 = 0;
        tf.z1 = 0;
        tf.z2 = 0;
        tf.z3 = 0;

        void* renderer = g_pGRenderer;  // src: GUESS (medium) global renderer instance
        (*(void (**)(void*, TransformBlock*))(*(char**)renderer + 0x80))(renderer, &tf);

        float bottomEdge = this->bottom;  // src: GUESS (low) bounds edge
        float rightEdge = this->right;  // src: GUESS (low) bounds edge
        float topEdge = this->top;  // src: GUESS (low) bounds edge
        float leftEdge = this->left;  // src: GUESS (low) bounds edge

        // accumulate offsets along the parent chain
        for (UIDisplayNode* node = this->button3; node; node = node->parent) {
            leftEdge += node->offsetX;
            rightEdge += node->offsetX;
            topEdge += node->offsetY;
            bottomEdge += node->offsetY;
        }

        Struct_141609e40_target* target = (Struct_141609e40_target*)this->frameImage;  // src: GUESS (low) render target object
        if (this->unk59) {
            float sliceRight = this->unk78;
            float sliceTop = this->unk6C;
            float sliceLeft = this->unk70;
            if (this->unk58) {
                float sliceBottom = this->topOnScreen;
                target->leftEdge = leftEdge;
                target->topEdge = topEdge;
                target->rightEdge = rightEdge;
                target->bottomEdge = bottomEdge;
                DrawFrameImage(target, sliceLeft, sliceTop, sliceRight, sliceBottom);
            } else {
                float bottomOnScreen = this->unk84;
                float bottomInTexture = this->unk88;
                float rightOnScreen = this->unk7C;
                float rightInTexture = this->unk80;
                float sliceBottom = this->topOnScreen;
                target->leftEdge = leftEdge;
                target->topEdge = topEdge;
                target->rightEdge = rightEdge;
                target->bottomEdge = bottomEdge;
                DrawFrameImage_four_borders(target, sliceLeft, sliceTop, sliceRight, sliceBottom, rightInTexture, rightOnScreen, bottomInTexture, bottomOnScreen);
            }
        } else {
            QuadVertexBlock quad;  // src: GUESS (medium) textured quad vertices
            quad.x0 = leftEdge;
            quad.y0 = topEdge;
            quad.x1 = rightEdge;
            quad.y1 = bottomEdge;
            quad.uv = _mm_loadu_ps((const float*)&this->unk8C);

            Color4B col;  // src: GUESS (medium) opaque white tint
            col.g = 0xFF;
            col.b = 0xFF;
            col.r = 0xFF;
            col.a = 0xFF;
            quad.color = col;

            PtrGuard guard((RefObj**)target);  // src: GUESS (medium) keeps texture ref alive during draw
            void* ren = g_pGRenderer;  // src: GUESS (medium) global renderer instance
            (*(void (**)(void*, QuadVertexBlock*, unsigned int, unsigned int, unsigned int, RefObj*, void*, void*))(*(char**)ren + 0x130))(
                ren, &quad, 1, 0, 1, guard.p, g_MapMenu_GetVisibleRect_vector, nullptr);
        }
    }
}

// sub_141609d70  name: UI_image2::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI class UI_image2; moves the rectangle so that its centre is the given point)
// sub_141609d70: moves a picture so that its centre is at (x, y); its size stays.
void UI_image2::MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(141609d70);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::MoveCenterTo(element, x, y);
}

// sub_141609e00  name: UI_image2::BoundsRect2D_TestPoint  // src: GUESS (confidence: medium) (tests point against four float bounds at offsets 0x0C-0x18, writes self and self+0x50 into out recor)
// sub_141609e00: 2D AABB point containment test with out-record store
bool UI_image2::BoundsRect2D_TestPoint(const float* pt, void* out__p) {
    SKD_FN(141609e00);
    Struct_141609e00_out* out = (Struct_141609e00_out*)out__p;
    float x = pt[0];
    if (x > this->right || x < this->left)
        return false;

    float y = pt[1];
    if (y > this->bottom || y < this->top)
        return false;

    out->hitElement = this;
    out->hitId = this->unk50;
    return true;
}
