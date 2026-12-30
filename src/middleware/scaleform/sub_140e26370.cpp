// name: GFxResource::AddRef_140e26370  // src: GUESS (confidence: medium) (adds 1 to the reference count at +0x18 with an atomic operation)
// sub_140e26370: atomically increments the 32-bit counter at +0x18 and returns the old value.
#include <intrin.h>

namespace {
// Struct_140e26370_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e26370_a1 {
    unsigned char _pad_0[0x18];
    int refCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e26370_a1) == 0x1C, "Struct_140e26370_a1 layout");
}

extern "C" long sub_140e26370(Struct_140e26370_a1* self /* src: GUESS (high) */) {
    return _InterlockedExchangeAdd((volatile long*)&self->refCount, 1);
}
