// name: GTessellator::setupIntersections  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.674, 1 matched callees agree; declared void GTessellator::setupIntersections(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e92990: copy array at +0x110 into +0x128 (resize + memmove), then renumber elements (+0x34 index, +0x158 table).
#include "types/GTessellator.h"
#include <stddef.h>

namespace {
// Struct_Arr_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data {
    unsigned char _pad_0[0x34];
    unsigned int unk34;  // 34
};
}

extern "C" void GArrayUnsafeBase_Reserve_8e020(void* c, unsigned long long n, unsigned long long);  // 140e8e020
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

namespace {
struct Arr {
    void** data;
    unsigned long long n;
};
}

extern "C" void sub_140e92990(GTessellator* tessellator) {
    Arr* unk110 = (Arr*)&tessellator->ActiveChains;
    Arr* unk128 = (Arr*)&tessellator->InteriorChains;
    if ((void*)unk110 != (void*)unk128) {
        unsigned long long unk118 = tessellator->ActiveChains_Size;
        GArrayUnsafeBase_Reserve_8e020(unk128, unk118, 0);
        unk128->n = unk118;
        if (unk118)
            crt_memmove(unk128->data, unk110->data, 8 * unk118);
    }
    unsigned int index = 0;
    if (tessellator->ActiveChains_Size) {
        unsigned long long curIndex = 0;
        do {
            ((Struct_Arr_data*)unk110->data[curIndex])->unk34 = index;
            ((unsigned int*)tessellator->InteriorOrder)[curIndex] = index++;
            curIndex = index;
        } while ((unsigned long long)index < tessellator->ActiveChains_Size);
    }
}
