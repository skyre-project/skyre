// name: IncRefCount  // src: GUESS (confidence: low) (single interlocked increment of a2+0x20; the owning class is unknown, so this is a generic AddRef-st)
// sub_14100d650: atomic increment of refcount at [rdx + 0x20]
#include <intrin.h>

namespace {
// Struct_14100d650_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100d650_a2 {
    unsigned char _pad_0[0x20];
    unsigned char refCount[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100d650_a2) == 0x28, "Struct_14100d650_a2 layout");
}

// Opaque_14100d650_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d650_a1;

// Opaque_14100d650_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d650_a2;

extern "C" void sub_14100d650(Opaque_14100d650_a1* a1, Opaque_14100d650_a2* object /* src: GUESS (low) */) {
    _InterlockedIncrement((volatile long*)((Struct_14100d650_a2*)object)->refCount);
}
