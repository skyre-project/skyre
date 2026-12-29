// name: NiRefObject::IncRefCount  // src: GUESS (confidence: medium) (atomically increments the 32-bit counter at offset 8 of its object, the NiRefObject layout; ignores )
// sub_14100d880: increments reference count at [rdx + 8]
#include <intrin.h>

// Opaque_14100d880_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d880_a1;

extern "C" void sub_14100d880(Opaque_14100d880_a1* a1, char* object /* src: GUESS (low) */) {
    _InterlockedIncrement((volatile long*)(object + 8));
}
