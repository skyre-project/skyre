// name: bnet_std::Functional::CopyableCallable::Move_1412bd360  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412bd360: forwards this+8 to sub_1412bb220, moves the returned pair into *out, zeroes the source, and invokes the temp's cleanup fn if set.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412bd360_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd360_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412bd360_self) == 0x10, "Struct_1412bd360_self layout");
}

namespace {
struct Pair16 {
    unsigned long long a;
    unsigned long long b;
};
struct Tmp {
    unsigned long long a;
    void (*f)(unsigned long long);
};
struct Guard {
    Tmp t;
    ~Guard() {
        if (t.f) t.f(t.a);
    }
};
}

extern "C" Pair16* bnet_std_Functional_ctor_bb220(Tmp* t, void* p, void* buffer, unsigned long long room);  // 1412bb220

extern "C" void* sub_1412bd360(Struct_1412bd360_self* self, Pair16* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    Pair16* v = bnet_std_Functional_ctor_bb220(&g.t, &self->callable, buffer, room);
    out->a = v->a;
    out->b = v->b;
    v->a = 0;
    v->b = 0;
    return out;
}
