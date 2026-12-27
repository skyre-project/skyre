// name: GEdgeAA::findSameVertex  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.792))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9bcb0: search the paged entry table backwards from *a1 for (tag24, f0, f1); returns index or -1.
#include <windows.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e9bcb0_vertexPage_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9bcb0_vertexPage_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140e9bcb0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9bcb0_e {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e9bcb0_e) == 0x10, "Struct_140e9bcb0_e layout");
}

extern "C" int sub_140e9bcb0(unsigned int* self, int id /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */) {
    unsigned int copy = *self;
    unsigned int vertexLimit = self[0x3C];
    if (copy <= vertexLimit)
        return -1;
    for (;;) {
        unsigned int result = copy - 1;
        char* vertexPage = ((char**)(*((char**)self + 3)))[(size_t)(result >> 8)];
        unsigned char lo = result;
        Struct_140e9bcb0_e* e = (Struct_140e9bcb0_e*)&((Struct_140e9bcb0_vertexPage_el*)vertexPage)[(size_t)lo];
        if ((e->unk08 & 0xFFFFFFu) == (unsigned int)id && e->unk00 == x && e->unk04 == y) {
            return result;
        }
        copy = result;
        if (result <= vertexLimit)
            return -1;
    }
}
