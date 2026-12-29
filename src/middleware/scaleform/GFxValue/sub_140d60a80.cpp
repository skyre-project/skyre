// name: GFxSprite::GetBounds  // src: SCALEFORM_SDK (slot of a matched vtable 0.510, 2 matched callees agree; declared GRect<float> GFxSprite::GetBounds(GMatrix3D const &,bool)const)
// sub_140d60a80: computes union of transformed 2D bounds across child elements and optional sub-object
#include "types/GFxSprite.h"
#include <stdint.h>
#include <intrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" void GMatrix3D_EncloseTransform(float* self, float* result, float* rect, char hasPerspective);  // 140d00cb0
extern "C" void* MultiplyMatrix4x4(void* product, const void* a2, const void* a3);  // 140d015b0
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" char* GFxCharacter_GetLocalMatrix3D(char* self, char* a2);  // 140d33d30
extern "C" __int64 GFxDrawingContext_ComputeBound(void* self, void* rect);  // 140e06e00

namespace {

struct RectF {
    float x1;
    float y1;
    float x2;
    float y2;

    __forceinline bool IsEmpty() const {
        return x1 >= x2 || y1 >= y2;
    }
};

struct alignas(16) Matrix4F {
    __m128 rows[4];
};

__forceinline float MinF(float a, float b) {
    return (a < b) ? a : b;
}

__forceinline float MaxF(float a, float b) {
    return (a > b) ? a : b;
}

}  // namespace

extern "C" RectF* sub_140d60a80(GFxSprite* self, RectF* out, const Matrix4F* mat, uint8_t flags) {
    *(uint64_t*)&out->x1 = 0;
    *(uint64_t*)&out->x2 = 0;

    RectF tempRect = {0.0f, 0.0f, 0.0f, 0.0f};
    Matrix4F curMat;
    NiMatrix4_SetIdentity((char*)&curMat);

    uint64_t count = self->DisplayList_DisplayObjectArray_Size;
    if (count != 0) {
        for (uint64_t i = 0; i < count; ++i) {
            char** children = (char**)self->DisplayList_DisplayObjectArray;
            char* child = children[i];
            if (child != nullptr) {
                curMat = *mat;
                alignas(16) char childMatBuf[64];
                char* childMat = GFxCharacter_GetLocalMatrix3D(child, childMatBuf);
                Matrix4F copyMat = curMat;
                MultiplyMatrix4x4(&curMat, childMat, &copyMat);

                RectF childBounds;
                typedef RectF* (*GetBoundsFn)(char*, RectF*, const Matrix4F*, unsigned int);
                RectF* res = (*(GetBoundsFn*)(*(char**)child + 0x78))(child, &childBounds, &curMat, flags);

                float x2 = res->x2;
                float x1 = res->x1;
                float y2 = res->y2;
                float y1 = res->y1;
                tempRect.x1 = x1;
                tempRect.y1 = y1;
                tempRect.x2 = x2;
                tempRect.y2 = y2;

                if (x1 < x2 && y1 < y2) {
                    if (!out->IsEmpty()) {
                        out->x2 = MaxF(out->x2, x2);
                        out->y2 = MaxF(out->y2, y2);
                        y1 = MinF(y1, out->y1);
                        x1 = MinF(x1, out->x1);
                    } else {
                        out->x2 = x2;
                        out->y2 = y2;
                    }
                    out->y1 = y1;
                    out->x1 = x1;
                }
            }
        }
    }

    void* extra = self->pDrawingAPI;
    if (extra != nullptr) {
        GFxDrawingContext_ComputeBound(extra, &tempRect);
        if (tempRect.x1 < tempRect.x2 && tempRect.y1 < tempRect.y2) {
            RectF xformRect = {0.0f, 0.0f, 0.0f, 0.0f};
            GMatrix3D_EncloseTransform((float*)mat, (float*)&xformRect, (float*)&tempRect, flags);
            if (!out->IsEmpty()) {
                float x2 = MaxF(out->x2, xformRect.x2);
                float y2 = MaxF(out->y2, xformRect.y2);
                float x1 = MinF(xformRect.x1, out->x1);
                float y1 = MinF(xformRect.y1, out->y1);
                out->x2 = x2;
                out->y2 = y2;
                out->x1 = x1;
                out->y1 = y1;
            } else {
                *out = xformRect;
            }
        }
    }

    return out;
}
