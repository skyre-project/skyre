// name: IncRefCount  // src: GUESS (confidence: medium) (atomically increments a 32-bit counter at a2+0x20, the usual refcount-add pattern)
// Atomically increments the 32-bit counter at a2 + 0x20.
#include <intrin.h>

namespace {
// Struct_14100f180_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100f180_a2 {
    unsigned char _pad_0[0x20];
    unsigned char refCount[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100f180_a2) == 0x28, "Struct_14100f180_a2 layout");
}

// Opaque_14100f180_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f180_a2;

extern "C" void sub_14100f180(void* a1, Opaque_14100f180_a2* object /* src: GUESS (low) */) {
    (void)a1;
    _InterlockedIncrement((volatile long*)((Struct_14100f180_a2*)object)->refCount);
}
