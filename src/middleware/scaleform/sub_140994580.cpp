// name: MapMenu_GetVisibleRect  // src: GUESS (confidence: low) (calls the movie view's slot 0x40 twice and keeps four numbers of the result)
// sub_140994580: two vfunc+0x200 calls on a1->0x18 object, copy 4 dwords into v1+0x90..0x9c, return 2nd call result.
#include "types/FxDelegateArgs.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140994580_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140994580_src {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
    unsigned char _pad_18[0x10];
    double unk28;  // 28
    unsigned char _pad_30[0x10];
    double unk40;  // 40
    unsigned char _pad_48[0x10];
    double unk58;  // 58
};
static_assert(sizeof(Struct_140994580_src) == 0x60, "Struct_140994580_src layout");
}

namespace {
// Struct_140994580_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140994580_v1 {
    unsigned char _pad_0[0x90];
    int unk90;                          // 90
    int unk94;                          // 94
    int unk98;                          // 98
    int unk9C;                          // 9C
    unsigned char _pad_A0[0x303A8];
    char* unk30448;  // 30448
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
    char* obj = handler->unk30448;
    Struct_140994580_src* src = (Struct_140994580_src*)self->_args;
    inp[0] = *(const double*)&src->unk10;
    inp[1] = *(const double*)&src->unk28;
    (*(long long (**)(void*, int*, float*, float*))(*(char**)obj + 0x200))(obj, o1, inp, rectValues);
    src = (Struct_140994580_src*)self->_args;
    obj = handler->unk30448;
    inp[0] = *(const double*)&src->unk40;
    inp[1] = *(const double*)&src->unk58;
    long long r = (*(long long (**)(void*, int*, float*, float*))(*(char**)obj + 0x200))(obj, o2, inp, rectValues);
    handler->unk90 = o1[0];
    handler->unk94 = o1[1];
    handler->unk98 = o2[0];
    handler->unk9C = o2[1];
    return r;
}
