// name: ResetObjectStateArray  // src: GUESS (confidence: low) (loops over pointer array, writes constant 1 to +0x50 and 0 to +0x60 per element)
// sub_140b67eb0 — resets fields +0x50 and +0x60 across an array of object pointers
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140b67eb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b67eb0_p {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0xC];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140b67eb0_p) == 0x68, "Struct_140b67eb0_p layout");
}

extern "C" void sub_140b67eb0(char** arr, int count) {
    for (s64 i = 0; i < count; ++i) {
        Struct_140b67eb0_p* p = (Struct_140b67eb0_p*)arr[i];
        p->unk50 = 1;
        p->unk60 = 0;
    }
}
