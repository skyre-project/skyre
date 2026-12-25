// name: bnet_std::Functional::CopyableCallable::Move_1412fd040  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte payload out of sub_1412f8590's result into *out, zeroes the source, and runs the temp's deleter.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1412fd040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fd040_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fd040_self) == 0x10, "Struct_1412fd040_self layout");
}

extern "C" void** bnet_std_Functional_ctor_f8590(void** a1, void** a2, void** a3, unsigned long long a4);  // 1412f8590

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_1412fd040(Struct_1412fd040_self* self, void** out, void** a3, unsigned long long a4) {
    Guard g;
    void** v = bnet_std_Functional_ctor_f8590(&g.obj, (void**)&self->unk08, a3, a4);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
