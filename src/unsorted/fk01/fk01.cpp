// fk01: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/fk01.h
#include "types/fk01.h"
#include <stdint.h>
namespace {
struct Elem {
    uint16_t a;
    uint16_t b;
    __forceinline Elem() : b(0) {}
};

struct Obj {
    Elem elems[8];
    uint16_t f20;
    uint8_t f22;
};
}

// sub_140c90140  name: fk01::fk01  // src: GUESS (confidence: medium) (zeroes all eight element fields and trailing fields, returns self, so constructor-like)
// sub_140c90140: initializes 8 4-byte elements (zeroing +2 uint16_t in each) and trailing fields at +0x20/+0x22
void* fk01::Construct_140c90140() {
    SKD_FN(140c90140);
    Obj* self = (Obj*)this;
    for (int i = 0; i < 8; ++i) {
        self->elems[i].b = 0;
    }
    self->f20 = 0;
    self->f22 = 0;
    return self;
}
