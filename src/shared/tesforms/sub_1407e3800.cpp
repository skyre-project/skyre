// name: BSTArray::Clear  // src: GUESS (confidence: medium) (loops removing index 0 while size at +0x18 is nonzero; array-clear pattern)
// sub_1407e3800: clears array by removing index 0 until size is zero
#include <stdint.h>

namespace {
// Struct_1407e3800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e3800_self {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407e3800_self) == 0x20, "Struct_1407e3800_self layout");
}

extern "C" void sub_1407e39d0(void* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) throw(...);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}  // namespace

extern "C" void sub_1407e3800(Struct_1407e3800_self* self /* src: GUESS (high) */) throw(...) {
    // Size field lives at +0x18; no type header is available for it yet.
    TagScope scope(0x60);  // src: GUESS (medium)
    while (self->count != 0) {
        sub_1407e39d0(self, 0);
    }
}
