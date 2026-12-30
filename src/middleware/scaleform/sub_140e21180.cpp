// name: GFxShapeBase::DefPointTestLocalImpl<GFxPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.444, 2 matched callees agree; declared bool GFxShapeBase::DefPointTestLocalImpl<GFxPathData>(GPoint<float> const &,bool,GFxCharacter const *)const)
// Hit-tests a 2D point against a shape's bounding box and optional detailed geometry.
#include "types/GFxScale9GridInfo.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e21180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e21180_a1 {
    unsigned char _pad_0[0x8];
    float left;                        // 08  src: GUESS (medium)
    float top;                        // 0C  src: GUESS (medium)
    float right;                        // 10  src: GUESS (medium)
    float bottom;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned long long paths;           // 58  src: GUESS (medium)
    int pathCount;                          // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    double unk68;  // 68
};
static_assert(sizeof(Struct_140e21180_a1) == 0x70, "Struct_140e21180_a1 layout");
}

extern "C" float DAT_141b5be28;
extern "C" float DAT_1417ed69c;

extern "C" GFxScale9GridInfo* GFxCharacter_CreateScale9Grid(char* self, float pixelScale);  // 140d31ec0
extern "C" void GFxScale9GridInfo_Compute(void* self);  // 140dedb80
extern "C" float* GFxScale9GridInfo_AdjustBounds(void* self, float* result, float* rect);  // 140deda30
extern "C" bool sub_140d313e0(char* self, float a2, float a3);
extern "C" bool GFxShapeBase_PointInShape_GFxPathData(char* shape, void* pathsIterator, void* transform, float pointX, float pointY);  // 140e22050
extern "C" void sub_140d37710(char* a, float b, float c, char* d);
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270

namespace {
struct HitTestCtx {
    void* self;
    uint64_t f08;
    __m128i f10;
    double f20;
    int f28;
    int f2c;
    float f30;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140e21180(Struct_140e21180_a1* shape /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, bool testShape /* src: GUESS (medium) */, char* instance /* src: GUESS (medium) */) {
    GFxScale9GridInfo* gridRect = nullptr;
    if (instance && (instance[0x96] & 1) != 0) {
        gridRect = GFxCharacter_CreateScale9Grid(instance, kFloat_1_copy10);
        if (gridRect)
            GFxScale9GridInfo_Compute(gridRect);
    }

    float bounds[4];
    float x1 = shape->left;
    float y1 = shape->top;
    float x2 = shape->right;
    float y2 = shape->bottom;
    bounds[0] = x1;
    bounds[1] = y1;
    bounds[2] = x2;
    bounds[3] = y2;

    if ((((char*)shape)[0x38] & 0x10) == 0) {
        (*(void (**)(char*, float*))(*(char**)shape + 0x28))((char*)shape, bounds);
        y2 = bounds[3];
        x2 = bounds[2];
        y1 = bounds[1];
        x1 = bounds[0];
    }

    float tmp[4];
    if (gridRect) {
        float* r = GFxScale9GridInfo_AdjustBounds(gridRect, tmp, bounds);
        y2 = r[3];
        x2 = r[2];
        y1 = r[1];
        x1 = r[0];
        bounds[0] = x1;
        bounds[1] = y1;
        bounds[2] = x2;
        bounds[3] = y2;
    }

    bool res;
    float px = point[0];
    float py;
    if (x2 < px || px < x1 || (py = point[1], y2 < py) || py < y1) {
        res = false;
    } else if (!testShape) {
        res = true;
    } else if (instance && !gridRect && sub_140d313e0(instance, px, py)) {
        res = ((unsigned char)instance[0x96] >> 3) & 1;
    } else {
        HitTestCtx ctx;
        bool hasFlag2 = (((char*)shape)[0x38] & 2) != 0;
        uint64_t q58 = shape->paths;
        __m128i o58 = _mm_loadu_si128((const __m128i*)&shape->paths);
        ctx.f08 = q58;
        double d68 = shape->unk68;
        int i60 = shape->pathCount;
        _mm_storeu_si128(&ctx.f10, o58);
        ctx.f2c = i60;
        ctx.self = shape;
        ctx.f20 = d68;
        ctx.f28 = 0;
        if (hasFlag2)
            ctx.f30 = kFloat_0p05;
        else
            ctx.f30 = 1.0f;

        bool hit = GFxShapeBase_PointInShape_GFxPathData((char*)shape, &ctx, gridRect, point[0], point[1]);
        res = hit;
        if (instance)
            sub_140d37710(instance, point[0], point[1], (char*)(uintptr_t)hit);
    }

    if (gridRect)
        GRefCountNTSImpl_Release(gridRect);
    return res;
}
