// name: IncRefCount  // src: GUESS (confidence: medium) (atomically increments a 32-bit counter at a2+0x20; first argument unused; classic AddRef pattern)
// sub_14100cf10: atomically increments the 32-bit counter at [rdx + 0x20]
#include <intrin.h>

namespace {
// Struct_14100cf10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100cf10_a2 {
    unsigned char _pad_0[0x20];
    int refCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100cf10_a2) == 0x24, "Struct_14100cf10_a2 layout");
}

// Opaque_14100cf10_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100cf10_a1;

extern "C" void sub_14100cf10(Opaque_14100cf10_a1* a1, Struct_14100cf10_a2* object /* src: GUESS (medium) */) {
    _InterlockedIncrement((volatile long*)&object->refCount);
}
