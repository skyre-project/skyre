// name: UIElement::Render  // src: GUESS (confidence: low) (builds color matrix, accumulates child offsets into rect, draws nine-slice or quad via renderer vtab)
// sub_14160a0f0: UI element render pass (color matrix setup, nine-slice / quad draw)
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14160a0f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160a0f0_ctx;

namespace {
// Struct_14160a0f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160a0f0_node {
    unsigned char _pad_0[0xC];
    float offsetX;                        // 0C  src: GUESS (medium)
    float offsetY;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160a0f0_node) == 0x38, "Struct_14160a0f0_node layout");
}

namespace {
// Struct_14160a0f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160a0f0_self {
    unsigned char _pad_0[0x8];
    char isVisible;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x20];
    char isSymmetricFrame;                         // 58  src: GUESS (low)
    char isFramed;                         // 59  src: GUESS (medium)
    unsigned char _pad_5A[0x12];
    float leftScreenWidth;                        // 6C  src: GUESS (medium)
    float scaleLeft;                        // 70  src: GUESS (low)
    float scaleTop;                        // 74  src: GUESS (low)
    float scaleRight;                        // 78  src: GUESS (low)
    float rightScreenWidth;                        // 7C  src: GUESS (medium)
    float cornerTop;                        // 80  src: GUESS (low)
    float cornerLeft;                        // 84  src: GUESS (low)
    float cornerRight;                        // 88  src: GUESS (low)
    unsigned char _pad_8C[0x10];
    float tintAlpha;                        // 9C  src: GUESS (medium)
    float tintRed;                        // A0  src: GUESS (medium)
    float tintGreen;                        // A4  src: GUESS (medium)
    float tintBlue;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
    void* verts;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_14160a0f0_self) == 0xB8, "Struct_14160a0f0_self layout");
}

extern "C" char* GRenderer_Cxform_ctor(void* a);  // 140d6dcf0
extern "C" int PopMenuViewport();  // 1415d3220
extern "C" unsigned long long PushMenuViewport(void* a1);  // 1415d3280
extern "C" long long BeginMenuDisplay();  // 1415d3460
extern "C" void DrawFrameImage_four_borders(void* image, float leftInTexture, float leftOnScreen, float topInTexture, float topOnScreen, float rightInTexture, float rightOnScreen, float bottomInTexture, float bottomOnScreen);  // 1415d54d0
extern "C" void DrawFrameImage(void* image, float sideInTexture, float sideOnScreen, float topInTexture, float topOnScreen);  // 1415d5770

extern "C" __m128 DAT_141b5c180;
extern "C" char DAT_1420cce50[];
extern "C" void* DAT_14369ae18;

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard(RefObj* ptr) : p(ptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ColorMatrix {
    float m[8];
};

struct QuadData {
    float rect[4];
    __m128 uv;
    uint32_t color;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14160a0f0(Struct_14160a0f0_self* self /* src: GUESS (high) */, Opaque_14160a0f0_ctx* ctx /* src: GUESS (medium) */) {
    if (self->verts && self->isVisible) {
        PushMenuViewport(ctx);
        BeginMenuDisplay();

        ColorMatrix mat;  // src: GUESS (medium)
        GRenderer_Cxform_ctor(&mat);
        mat.m[0] = self->tintRed;
        mat.m[2] = self->tintGreen;
        mat.m[4] = self->tintBlue;
        mat.m[6] = self->tintAlpha;
        mat.m[1] = 0.0f;
        mat.m[3] = 0.0f;
        mat.m[5] = 0.0f;
        mat.m[7] = 0.0f;

        void* renderer = g_pGRenderer;  // src: GUESS (medium)
        (*(void (**)(void*, ColorMatrix*))(*(char**)renderer + 0x80))(renderer, &mat);

        float bottom = self->bottom;  // src: GUESS (low)
        float right = self->right;  // src: GUESS (low)
        float top = self->top;  // src: GUESS (low)
        float left = self->left;  // src: GUESS (low)

        // walk the child chain and accumulate its offsets into the rect
        for (Struct_14160a0f0_node* node = (Struct_14160a0f0_node*)self->parent; node; node = (Struct_14160a0f0_node*)node->parent) {  // src: GUESS (medium)
            left += node->offsetX;
            right += node->offsetX;
            top += node->offsetY;
            bottom += node->offsetY;
        }

        float* verts = (float*)self->verts;  // src: GUESS (low)
        if (self->isFramed) {
            float scaleRight = self->scaleRight;  // src: GUESS (low)
            float f6c = self->leftScreenWidth;  // src: GUESS (low)
            float scaleLeft = self->scaleLeft;  // src: GUESS (low)
            if (self->isSymmetricFrame) {
                float scaleTop = self->scaleTop;  // src: GUESS (low)
                verts[4] = left;
                verts[5] = top;
                verts[6] = right;
                verts[7] = bottom;
                DrawFrameImage(verts, scaleLeft, f6c, scaleRight, scaleTop);
            } else {
                float cornerLeft = self->cornerLeft;  // src: GUESS (low)
                float cornerRight = self->cornerRight;  // src: GUESS (low)
                float f7c = self->rightScreenWidth;  // src: GUESS (low)
                float cornerTop = self->cornerTop;  // src: GUESS (low)
                float scaleTop = self->scaleTop;  // src: GUESS (low)
                verts[4] = left;
                verts[5] = top;
                verts[6] = right;
                verts[7] = bottom;
                DrawFrameImage_four_borders(verts, scaleLeft, f6c, scaleRight, scaleTop, cornerTop, f7c, cornerRight, cornerLeft);
            }
        } else {
            QuadData q;  // src: GUESS (medium)
            q.rect[0] = left;
            q.rect[1] = top;
            q.rect[2] = right;
            q.rect[3] = bottom;
            q.uv = kVec4_0_0_1_1;

            uint8_t c[4];  // src: GUESS (low)
            *(uint16_t*)&c[1] = 0xFFFF;
            c[0] = 0xFF;
            c[3] = 0xFF;
            q.color = *(uint32_t*)c;

            RefObj* obj = *(RefObj**)verts;  // src: GUESS (medium)
            if (obj) {
                _InterlockedExchangeAdd(&obj->refCount, 1);
                obj = *(RefObj**)verts;
            }
            RefGuard guard(obj);  // src: GUESS (medium)

            void* r = g_pGRenderer;  // src: GUESS (medium)
            (*(void (**)(void*, QuadData*, uint32_t, uint32_t, uint32_t, RefObj*, void*, void*))(*(char**)r + 0x130))(
                r, &q, 1, 0, 1, obj, g_MapMenu_GetVisibleRect_vector, nullptr);
        }

        PopMenuViewport();
    }
}
