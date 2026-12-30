// name: bnet::HttpResponse::SetStatusClass  // src: GUESS (confidence: medium) (Maps an integer code (100..599 in buckets of 100) to category 0..5 at offset +0x8)
// Maps an integer code (100..599 in buckets of 100) to category 0..5 at offset +0x8.
#include <stdint.h>

namespace {
// Struct_1413e2300_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e2300_a1 {
    unsigned char _pad_0[0x8];
    int statusClass;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e2300_a1) == 0xC, "Struct_1413e2300_a1 layout");
}

extern "C" void sub_1413e2300(Struct_1413e2300_a1* self /* src: GUESS (medium) */, int status /* src: GUESS (low) */) {
    int* dst = &self->statusClass;
    if (status >= 100 && status < 200) {
        *dst = 0;
    } else if (status >= 200 && status < 300) {
        *dst = 1;
    } else if (status >= 300 && status < 400) {
        *dst = 2;
    } else if (status >= 400 && status < 500) {
        *dst = 3;
    } else if (status >= 500 && status < 600) {
        *dst = 4;
    } else {
        *dst = 5;
    }
}
