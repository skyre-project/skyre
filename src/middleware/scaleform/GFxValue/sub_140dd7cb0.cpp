// name: GFxButtonCharacter::GetBoundsOfRecord  // src: SCALEFORM_SDK (slot of a matched vtable 0.684, 1 matched callees agree; declared GRect<float> GFxButtonCharacter::GetBoundsOfRecord(GMatrix2D const &,unsigned int)const)
// sub_140dd7cb0: transforms the 2D matrix for a button state child and queries its bounds
#include "types/GFxButtonCharacter.h"
#include <stdint.h>

extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0

namespace {
struct Matrix2D {
    float m[6];
};
struct RectF {
    float x1, y1, x2, y2;
};
}  // namespace

extern "C" RectF* sub_140dd7cb0(GFxButtonCharacter* a1, RectF* a2, const Matrix2D* a3, unsigned int a4) {
    *(uint64_t*)&a2->x1 = 0;
    *(uint64_t*)&a2->x2 = 0;

    Matrix2D mat;
    GFxMatrix2D_SetIdentity((unsigned long long*)&mat);

    char** arr = (char**)a1->unk120;
    if (arr[a4]) {
        mat = *a3;
        GMatrix2D_Prepend(mat.m, (const float*)(arr[a4] + 0x58));

        char* child = (((char**)a1->unk120))[a4];
        RectF tmp;
        RectF* res = (*(RectF * (__fastcall**)(char*, RectF*, Matrix2D*))(*(char**)child + 0x68))(
            child, &tmp, &mat);
        float y2 = res->y2;
        float x2 = res->x2;
        float y1 = res->y1;
        uint32_t x1 = *(uint32_t*)&res->x1;
        a2->y1 = y1;
        a2->x2 = x2;
        a2->y2 = y2;
        *(uint32_t*)&a2->x1 = x1;
    }
    return a2;
}
