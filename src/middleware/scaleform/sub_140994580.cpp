// name: MapMenu_GetVisibleRect  // src: GUESS (confidence: low) (calls the movie view's slot 0x40 twice and keeps four numbers of the result)
// sub_140994580: two vfunc+0x200 calls on a1->0x18 object, copy 4 dwords into v1+0x90..0x9c, return 2nd call result.
#include "types/FxDelegateArgs.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140994580_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140994580_src {
    unsigned char _pad_0[0x10];
    double startX;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    double startY;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x10];
    double endX;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    double endY;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140994580_src) == 0x60, "Struct_140994580_src layout");
}

namespace {
// Struct_140994580_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140994580_v1 {
    unsigned char _pad_0[0x90];
    int leftScreen;                          // 90  src: GUESS (low)
    int topScreen;                          // 94  src: GUESS (low)
    int rightScreen;                          // 98  src: GUESS (low)
    int bottomScreen;                          // 9C  src: GUESS (low)
    unsigned char _pad_A0[0x303A8];
    char* camera;  // 30448  src: GUESS (low)
};
static_assert(sizeof(Struct_140994580_v1) == 0x30450, "Struct_140994580_v1 layout");
}

extern "C" char DAT_1420cce50[];
extern "C" char DAT_1420cce60[];
extern "C" char DAT_1420cce64[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140994580(FxDelegateArgs* self) {
    Struct_140994580_v1* handler = (Struct_140994580_v1*)self->_handler;
    float rectValues[6];
    _mm_storeu_ps(rectValues, *(const __m128*)g_MapMenu_GetVisibleRect_vector);
    rectValues[4] = *(const float*)g_MapMenu_GetVisibleRect_float;
    rectValues[5] = *(const float*)g_MapMenu_GetVisibleRect_float_2;
    float inp[2];
    int o1[2];
    int o2[2];
    char* obj = handler->camera;
    Struct_140994580_src* src = (Struct_140994580_src*)self->_args;
    inp[0] = *(const double*)&src->startX;
    inp[1] = *(const double*)&src->startY;
    (*(long long (**)(void*, int*, float*, float*))(*(char**)obj + 0x200))(obj, o1, inp, rectValues);
    src = (Struct_140994580_src*)self->_args;
    obj = handler->camera;
    inp[0] = *(const double*)&src->endX;
    inp[1] = *(const double*)&src->endY;
    long long r = (*(long long (**)(void*, int*, float*, float*))(*(char**)obj + 0x200))(obj, o2, inp, rectValues);
    handler->leftScreen = o1[0];
    handler->topScreen = o1[1];
    handler->rightScreen = o2[0];
    handler->bottomScreen = o2[1];
    return r;
}
