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
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned char _pad_18[0x40];
    unsigned long long unk58;           // 58
    int unk60;                          // 60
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
extern "C" bool GFxShapeBase_PointInShape_GFxPathData(char* a1, void* a2, void* a3, float a4, float a5);  // 140e22050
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

extern "C" bool sub_140e21180(Struct_140e21180_a1* a1, float* a2, bool a3, char* a4) {
    GFxScale9GridInfo* v4 = nullptr;
    if (a4 && (a4[0x96] & 1) != 0) {
        v4 = GFxCharacter_CreateScale9Grid(a4, kFloat_1_copy10);
        if (v4)
            GFxScale9GridInfo_Compute(v4);
    }

    float bounds[4];
    float x1 = a1->unk08;
    float y1 = a1->unk0C;
    float x2 = a1->unk10;
    float y2 = a1->unk14;
    bounds[0] = x1;
    bounds[1] = y1;
    bounds[2] = x2;
    bounds[3] = y2;

    if ((((char*)a1)[0x38] & 0x10) == 0) {
        (*(void (**)(char*, float*))(*(char**)a1 + 0x28))((char*)a1, bounds);
        y2 = bounds[3];
        x2 = bounds[2];
        y1 = bounds[1];
        x1 = bounds[0];
    }

    float tmp[4];
    if (v4) {
        float* r = GFxScale9GridInfo_AdjustBounds(v4, tmp, bounds);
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
    float px = a2[0];
    float py;
    if (x2 < px || px < x1 || (py = a2[1], y2 < py) || py < y1) {
        res = false;
    } else if (!a3) {
        res = true;
    } else if (a4 && !v4 && sub_140d313e0(a4, px, py)) {
        res = ((unsigned char)a4[0x96] >> 3) & 1;
    } else {
        HitTestCtx ctx;
        bool hasFlag2 = (((char*)a1)[0x38] & 2) != 0;
        uint64_t q58 = a1->unk58;
        __m128i o58 = _mm_loadu_si128((const __m128i*)&a1->unk58);
        ctx.f08 = q58;
        double d68 = a1->unk68;
        int i60 = a1->unk60;
        _mm_storeu_si128(&ctx.f10, o58);
        ctx.f2c = i60;
        ctx.self = a1;
        ctx.f20 = d68;
        ctx.f28 = 0;
        if (hasFlag2)
            ctx.f30 = kFloat_0p05;
        else
            ctx.f30 = 1.0f;

        bool hit = GFxShapeBase_PointInShape_GFxPathData((char*)a1, &ctx, v4, a2[0], a2[1]);
        res = hit;
        if (a4)
            sub_140d37710(a4, a2[0], a2[1], (char*)(uintptr_t)hit);
    }

    if (v4)
        GRefCountNTSImpl_Release(v4);
    return res;
}
