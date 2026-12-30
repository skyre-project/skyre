// name: bnet_std::Functional::CopyableCallable::Move_1412b1050  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b1050: move-out a 16-byte handle from sub_1412a9f10(a1+8) into a2, then run the source's deleter.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_1412b1050_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1050_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412b1050_a1) == 0x10, "Struct_1412b1050_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_a9f10(void* ret, void* self, void**, unsigned long long);  // 1412a9f10

namespace {
struct Holder {
    void* p;
    void (*del)(void*);
    ~Holder() {
        if (del)
            del(p);
    }
};
}

extern "C" void** sub_1412b1050(Struct_1412b1050_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void** v = (void**)bnet_std_Functional_ctor_a9f10(&h, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
