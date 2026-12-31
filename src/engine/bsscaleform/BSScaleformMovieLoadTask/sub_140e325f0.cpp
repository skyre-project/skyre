// name: BuildTextUnderlineGeometry  // src: GUESS (confidence: low) (builds rect outline, stepped and grid path segments into self+0x100 by mode; class owner unclear)
// sub_140e325f0: builds underline/composition geometry into the object's path data (+0x100)
#include "types/GFxDrawingContext.h"
#include "types/GFxDrawingContext.h"
#include "types/Struct_140e325f0.h"
#include <math.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct GFxDrawingContext;

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GMatrix2D_Transform(const void* mat, void* outPt, const void* inPt);  // 140d03e90
extern "C" GFxDrawingContext* GFxDrawingContext_ctor(GFxDrawingContext* self);  // 140e06900
extern "C" void GFxDrawingContext_PackPath(void* self);  // 140e06d70
extern "C" void GFxDrawingContext_LineTo(void* self, float a2, float a3);  // 140e07070
extern "C" void GFxDrawingContext_MoveTo(void* self, float a2, float a3);  // 140e070a0
extern "C" int GFxDrawingContext_SetFill(void* self, int rgba);  // 140e07370

namespace {
struct Point2F {
    float x;
    float y;
};
}  // namespace

extern "C" void sub_140e325f0(
    Struct_140e325f0* self /* src: GUESS (medium) */,
    float x /* src: GUESS (low) */,
    float y /* src: GUESS (low) */,
    float height /* src: GUESS (low) */,
    float stepSize /* src: GUESS (low) */,
    const float* rect /* src: GUESS (medium) */,
    int width /* src: GUESS (low) */,
    int modeIn /* src: GUESS (medium) */,
    int extraArg /* src: GUESS (low) */,
    const float* transformA /* src: GUESS (medium) */,
    const float* transformB /* src: GUESS (medium) */) {
    float rectX0 = rect[0];  // src: GUESS (low)
    float minX;  // src: GUESS (low)
    if (rectX0 < x) {
        minX = rect[2];
        if (x < minX)
            minX = x;
    } else {
        minX = rectX0;
    }

    float rectY0 = rect[1];  // src: GUESS (low)
    float minY;  // src: GUESS (low)
    if (rectY0 < y) {
        minY = rect[3];
        if (y < minY)
            minY = y;
    } else {
        minY = rectY0;
    }

    int mode = modeIn;  // src: GUESS (medium)
    float endX = (float)width + x;  // src: GUESS (low)
    if (mode == 2) {
        float endY = (height + height) + y;  // src: GUESS (low)
        if (rectX0 < endX)
            rectX0 = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(rect[2]), _mm_set_ss(endX)));
        if (rectY0 < endY)
            rectY0 = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(rect[3]), _mm_set_ss(endY)));
    } else {
        float endY = y + height;  // src: GUESS (low)
        if (rectX0 < endX)
            rectX0 = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(rect[2]), _mm_set_ss(endX)));
        if (rectY0 < endY)
            rectY0 = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(rect[3]), _mm_set_ss(endY)));
    }

    float maxX = floorf(rectX0 + 0.5f);  // src: GUESS (low)
    float maxY = floorf(rectY0 + 0.5f);  // src: GUESS (low)

    GFxDrawingContext* path = (GFxDrawingContext*)self->drawingContext;  // src: GUESS (medium)
    int row = 0;  // src: GUESS (low)
    if (!path) {
        modeIn = 0x142;
        GFxDrawingContext* allocated = (GFxDrawingContext*)((char* (*)(void*, char*, intptr_t, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(  // src: GUESS (low)
            GMemory_pGlobalHeap, (char*)self, 0xC0, &modeIn);
        if (allocated)
            path = (GFxDrawingContext*)GFxDrawingContext_ctor(allocated);  // src: GUESS (low)
        else
            path = nullptr;
        char* oldPath = (char*)self->drawingContext;  // src: GUESS (medium)
        if (oldPath)
            GRefCountNTSImpl_Release(oldPath);
        self->drawingContext = path;
    }

    GFxDrawingContext_SetFill(path, extraArg);

    float mult = (mode == 3) ? 2.0f : 1.0f;  // src: GUESS (low)
    switch (mode) {
    case 1:
    case 2:
        GFxDrawingContext_MoveTo(self->drawingContext, minX, minY);
        GFxDrawingContext_LineTo(self->drawingContext, maxX, minY);
        GFxDrawingContext_LineTo(self->drawingContext, maxX, maxY);
        GFxDrawingContext_LineTo(self->drawingContext, minX, maxY);
        GFxDrawingContext_LineTo(self->drawingContext, minX, minY);
        GFxDrawingContext_PackPath(self->drawingContext);
        break;

    case 3:
    case 4:
        if (maxX > minX) {
            float span = mult * stepSize;  // src: GUESS (low)
            float span2 = span + span;  // src: GUESS (low)
            do {
                Point2F pt;
                pt.x = minX;
                pt.y = maxY;
                Point2F tmp1;
                GMatrix2D_Transform(transformA, &tmp1, &pt);
                pt.x = floorf(tmp1.x + 0.5f);
                pt.y = floorf(tmp1.y + 0.5f);
                Point2F tmp2;
                GMatrix2D_Transform(transformB, &tmp2, &pt);
                float fx = floorf(tmp2.x + 0.5f);  // src: GUESS (low)
                pt.x = fx;
                pt.y = floorf(tmp2.y + 0.5f);
                GFxDrawingContext_MoveTo(self->drawingContext, fx, minY);
                GFxDrawingContext_LineTo(self->drawingContext, span + pt.x, minY);
                GFxDrawingContext_LineTo(self->drawingContext, span + pt.x, maxY);
                GFxDrawingContext_LineTo(self->drawingContext, pt.x, maxY);
                GFxDrawingContext_LineTo(self->drawingContext, pt.x, minY);
                GFxDrawingContext_PackPath(self->drawingContext);
                minX = span2 + fx;
            } while (maxX > minX);
        }
        break;

    case 5: {
        float cellStep = stepSize;  // src: GUESS (low)
        do {
            float curX = (float)row * cellStep + minX;  // src: GUESS (low)
            if (maxX > curX) {
                float cellStep2 = cellStep + cellStep;  // src: GUESS (low)
                do {
                    Point2F pt;
                    pt.x = curX;
                    pt.y = minY;
                    Point2F tmp1;
                    GMatrix2D_Transform(transformA, &tmp1, &pt);
                    pt.x = floorf(tmp1.x + 0.5f);
                    pt.y = floorf(tmp1.y + 0.5f);
                    Point2F tmp2;
                    GMatrix2D_Transform(transformB, &tmp2, &pt);
                    float fx = floorf(tmp2.x + 0.5f);  // src: GUESS (low)
                    pt.x = fx;
                    float fy = floorf(tmp2.y + 0.5f);  // src: GUESS (low)
                    pt.y = fy;
                    GFxDrawingContext_MoveTo(self->drawingContext, fx, fy);
                    GFxDrawingContext_LineTo(self->drawingContext, pt.x + cellStep, pt.y);
                    GFxDrawingContext_LineTo(self->drawingContext, pt.x + cellStep, pt.y + height);
                    GFxDrawingContext_LineTo(self->drawingContext, pt.x, pt.y + height);
                    GFxDrawingContext_LineTo(self->drawingContext, pt.x, pt.y);
                    GFxDrawingContext_PackPath(self->drawingContext);
                    curX = cellStep2 + fx;
                } while (maxX > curX);
            }
            ++row;
            minY += height;
        } while (row < 2);
        break;
    }
    }
}
