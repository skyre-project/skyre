// name: GFxMovieRoot::TranslateToScreen  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.678, 2 matched callees agree; declared GPoint<float> GFxMovieRoot::TranslateToScreen(GPoint<float> const &,GMatrix2D))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d53d10: finds first non-null entry in a[+0x40] table, transforms a1's vector at +0xE8 by it, writes result to a2.
#include "types/GFxMovieRoot.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140d53d10_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d53d10_arr_el {
    unsigned int level;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* sprite;  // 08  src: GUESS (medium)
};
}

#pragma strict_gs_check(on)

extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" void GFxMatrix2D_SetIdentity(void* out);  // 140d03aa0
extern "C" void GMatrix2D_Transform(float* a, float* b, float* c);  // 140d03e90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float* sub_140d53d10(GFxMovieRoot* self, float* pointOut /* src: GUESS (medium) */, float* pointIn /* src: GUESS (medium) */, float* userMatrix) {
    unsigned long long n = self->MovieLevels_Size;
    char* obj = 0;
    unsigned idx = 0;
    float matrix[6];
    float viewMatrix[6];
    float pointTwips[2];
    if (n) {
        char* arr = (char*)self->MovieLevels;
        unsigned long long j = 0;
        while (*(unsigned*)&((Struct_140d53d10_arr_el*)arr)[j].level) {
            j = ++idx;
            if (idx >= n) goto L7;
        }
        obj = ((Struct_140d53d10_arr_el*)arr)[j].sprite;
    }
L7:
    GFxMatrix2D_SetIdentity(matrix);
    GFxCharacter_GetWorldMatrix_35960(obj, (unsigned*)matrix);
    _mm_storeu_ps(viewMatrix, _mm_loadu_ps((float*)&self->ViewportMatrix_M_));
    viewMatrix[5] = self->viewportTranslateY;
    viewMatrix[4] = self->viewportScaleY;
    GMatrix2D_Prepend(viewMatrix, userMatrix);
    GMatrix2D_Prepend(viewMatrix, matrix);
    pointTwips[0] = pointIn[0] * 20.0f;
    pointTwips[1] = pointIn[1] * 20.0f;
    GMatrix2D_Transform(viewMatrix, pointOut, pointTwips);
    return pointOut;
}
