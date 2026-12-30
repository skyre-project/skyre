// name: GFxSprite::GetBounds_140d60840  // src: SCALEFORM_SDK (slot 13 of GFxSprite's vtable 141a2bb80 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d60840: accumulate min/max float box (a2) from child boxes of a1 transformed by a3, plus optional a1[0x320] box.
#include "types/GFxSprite.h"
#include <stdint.h>
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxDrawingContext_ComputeBound(void* p, void* out);  // 140e06e00
extern "C" void GMatrix2D_EncloseTransform(float* a, float* b, float* c);  // 140d035f0

namespace {
__forceinline float mins_(float a, float b) { return a < b ? a : b; }
__forceinline float maxs_(float a, float b) { return a < b ? b : a; }
}

extern "C" float* sub_140d60840(GFxSprite* self, float* bounds /* src: GUESS (medium) */, float* transform) {
    float rect[4];
    float destination[4];
    float childMatrix[6];
    unsigned long long index = 0;
    unsigned long long unk130 = self->DisplayList_DisplayObjectArray_Size;
    *(unsigned long long*)bounds = 0;
    *((unsigned long long*)bounds + 1) = 0;
    memset(rect, 0, sizeof(rect));
    GFxMatrix2D_SetIdentity(childMatrix);
    if (unk130) {
        do {
            float* displayEntry = ((float**)self->DisplayList_DisplayObjectArray)[index];
            if (displayEntry) {
                childMatrix[0] = transform[0];
                childMatrix[1] = transform[1];
                childMatrix[2] = transform[2];
                childMatrix[3] = transform[3];
                childMatrix[4] = transform[4];
                childMatrix[5] = transform[5];
                GMatrix2D_Prepend(childMatrix, displayEntry + 0x16);
                float* r = (*(float* (**)(void*, void*, void*))(*(char**)displayEntry + 0x68))(displayEntry, destination, childMatrix);
                float childRight = r[2];
                float childBottom = r[3];
                float childTop = r[1];
                rect[0] = r[0];
                float childLeft = rect[0];
                rect[1] = childTop;
                rect[2] = childRight;
                rect[3] = childBottom;
                if (rect[0] < childRight && childTop < childBottom) {
                    float boundsRight = bounds[2];
                    if (bounds[0] >= boundsRight || bounds[1] >= bounds[3]) {
                        bounds[2] = childRight;
                        bounds[3] = childBottom;
                    } else {
                        childTop = mins_(childTop, bounds[1]);
                        float newBottom = maxs_(bounds[3], childBottom);
                        childLeft = mins_(rect[0], bounds[0]);
                        bounds[2] = maxs_(boundsRight, childRight);
                        bounds[3] = newBottom;
                    }
                    bounds[1] = childTop;
                    bounds[0] = childLeft;
                }
            }
            ++index;
        } while (index < unk130);
    }
    char* drawingAPI = (char*)self->pDrawingAPI;
    if (!drawingAPI)
        return bounds;
    GFxDrawingContext_ComputeBound(drawingAPI, rect);
    if (rect[0] >= rect[2] || rect[1] >= rect[3])
        return bounds;
    memset(destination, 0, sizeof(destination));
    GMatrix2D_EncloseTransform(transform, destination, rect);
    float currentRight = bounds[2];
    if (bounds[0] < currentRight && bounds[1] < bounds[3]) {
        float drawnBottom = maxs_(bounds[3], destination[3]);
        float drawnLeft = mins_(destination[0], bounds[0]);
        float drawnTop = mins_(destination[1], bounds[1]);
        bounds[2] = maxs_(currentRight, destination[2]);
        bounds[3] = drawnBottom;
        bounds[0] = drawnLeft;
        bounds[1] = drawnTop;
    } else {
        bounds[0] = destination[0];
        bounds[1] = destination[1];
        bounds[2] = destination[2];
        bounds[3] = destination[3];
    }
    return bounds;
}
