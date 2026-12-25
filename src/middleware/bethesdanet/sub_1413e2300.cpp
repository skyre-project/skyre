// name: bnet::HttpResponse::SetStatusClass  // src: GUESS (confidence: medium) (Maps an integer code (100..599 in buckets of 100) to category 0..5 at offset +0x8)
// Maps an integer code (100..599 in buckets of 100) to category 0..5 at offset +0x8.
#include <stdint.h>

namespace {
// Struct_1413e2300_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e2300_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1413e2300_a1) == 0xC, "Struct_1413e2300_a1 layout");
}

extern "C" void sub_1413e2300(Struct_1413e2300_a1* self /* src: GUESS (medium) */, int a2) {
    int* dst = &self->unk08;
    if (a2 >= 100 && a2 < 200) {
        *dst = 0;
    } else if (a2 >= 200 && a2 < 300) {
        *dst = 1;
    } else if (a2 >= 300 && a2 < 400) {
        *dst = 2;
    } else if (a2 >= 400 && a2 < 500) {
        *dst = 3;
    } else if (a2 >= 500 && a2 < 600) {
        *dst = 4;
    } else {
        *dst = 5;
    }
}
