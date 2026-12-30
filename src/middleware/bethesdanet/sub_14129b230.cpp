// name: bnet_std::Functional::CopyableCallable::Move_14129b230  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair out of sub_141299290's result, zeroes the source, and runs the guard's cleanup.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14129b230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129b230_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14129b230_self) == 0x10, "Struct_14129b230_self layout");
}

extern "C" void* bnet_std_Functional_ctor_99290(void* tmp, void* src, void* buffer, void* room);  // 141299290

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void* sub_14129b230(Struct_14129b230_self* self, void* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void** v = (void**)bnet_std_Functional_ctor_99290(&g, &self->callable, buffer, room);
    ((void**)out)[0] = v[0];
    ((void**)out)[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
