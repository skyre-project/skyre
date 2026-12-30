// name: GFxTexture9Grid::Display  // src: GUESS (confidence: medium) (joins each part's texture matrix with the given one, sets the fill and draws the part's triangles)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deec70: blends per-element 9-float records with a transform from a3, stores the result, then dispatches via a2's vtable.
#include "types/GFxDisplayContext.h"
#include "types/GImageInfoBase.h"
#include "types/Struct_140deec70.h"
#include "array_element.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140deec70_140deec70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140deec70_140deec70_el {
    unsigned char _pad_0[0x14];
    float startU;                        // 14  src: GUESS (low)
    unsigned char _pad_18[0xC];         // 18
};
}

namespace {
// Struct_140deec70_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140deec70_unk68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deec70_unk68) == 0x20, "Struct_140deec70_unk68 layout");
}

namespace {
// Struct_140deec70_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140deec70_s {
    unsigned char _pad_0[0x4];
    unsigned char slices[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140deec70_s) == 0x8, "Struct_140deec70_s layout");
}
extern "C" GImageInfoBase* GFxFillStyle_GetImageInfo(void* p, GFxDisplayContext*);  // 140e054f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140deec70(Struct_140deec70* s, GFxDisplayContext* context /* src: GUESS (medium) */, void* style /* src: GUESS (medium) */, void* mtx /* src: GUESS (medium) */) {
    if (s->sliceCount) {
        GImageInfoBase* imageInfo = GFxFillStyle_GetImageInfo(style, context);
        if (imageInfo) {
            void* textureHandle = imageInfo->vtbl->GetTexture(imageInfo, *(void**)(((Struct_140deec70_unk68*)(void*)context->pRenderConfig)->renderer));
            int r[4];
            ((void (*)(GImageInfoBase*, int*))imageInfo->vtbl->GetRect)(imageInfo, r);
            if ((r[2] - r[0]) * (r[3] - r[1]) && s->unk150 != textureHandle) {
                float rectWidth = r[2] - r[0];
                float scaleU = rectWidth / (float)imageInfo->vtbl->GetWidth(imageInfo);
                float rectHeight = r[3] - r[1];
                unsigned textureHeight = imageInfo->vtbl->GetHeight(imageInfo);
                float rectLeft = r[0];
                float scaleV = rectHeight / (float)textureHeight;
                unsigned textureWidth = imageInfo->vtbl->GetWidth(imageInfo);
                float rectTop = r[1];
                float offsetU = rectLeft / (float)textureWidth;
                unsigned reloadedHeight = imageInfo->vtbl->GetHeight(imageInfo);
                unsigned idx = 0;
                float i = rectTop / (float)reloadedHeight;
                float lastV;
                while (idx < s->sliceCount) {
                    unsigned sliceOffset = 9 * idx;
                    float scaledLeftU = scaleU * ARRAY_ELEMENT(Struct_140deec70_140deec70_el, s, idx)->startU;
                    idx = idx + 1;
                    float firstV = (float)(scaleV * *(float*)((char*)s + 4 * sliceOffset + 0x18)) + i;
                    *(float*)((char*)s + 4 * sliceOffset + 0x14) = scaledLeftU + offsetU;
                    float scaledRightU = scaleU * *(float*)((char*)s + 4 * sliceOffset + 0x1C);
                    *(float*)((char*)s + 4 * sliceOffset + 0x18) = firstV;
                    lastV = (float)(scaleV * *(float*)((char*)s + 4 * sliceOffset + 0x20)) + i;
                    *(float*)((char*)s + 4 * sliceOffset + 0x1C) = scaledRightU + offsetU;
                    *(float*)((char*)s + 4 * sliceOffset + 0x20) = lastV;
                }
                s->unk150 = textureHandle;
            }
            char* X = ((Struct_140deec70_unk68*)(void*)context->pRenderConfig)->renderer;
            (*(void (**)(void*, void*, unsigned, unsigned, unsigned, void*, void*, long long))(*(char**)X + 0x130))(
                X, ((Struct_140deec70_s*)s)->slices, s->sliceCount, 0u, s->sliceCount, textureHandle, mtx, 0LL);
        }
    }
}
