// name: CopyFrom  // src: GUESS (confidence: low) (zeroes self+0x38, calls src+0x38 vfn0 with self as target, returns self; owning class unknown)
// sub_140119ab0: this->+0x38 = src->+0x38 ? src->+0x38->vfn0(this) : 0; returns this
#include <windows.h>

namespace {
// Struct_140119ab0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119ab0_a2 {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140119ab0_a2) == 0x40, "Struct_140119ab0_a2 layout");
}

namespace {
// Struct_140119ab0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119ab0_self {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140119ab0_self) == 0x40, "Struct_140119ab0_self layout");
}

extern "C" void* sub_140119ab0(void* dest /* src: GUESS (low) */, Struct_140119ab0_a2* source /* src: GUESS (low) */) {
    try {
        Struct_140119ab0_self* self = (Struct_140119ab0_self*)dest;
        self->impl = 0;
        void** v = (void**)source->impl;
        if (v) {
            void* r = (*(void* (**)(void*, void*))(*(char**)v))(v, dest);
            self->impl = r;
        }
        return dest;
    } catch (...) {
        throw;
    }
}
