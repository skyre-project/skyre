// name: bnet_std::Functional::CopyableCallable::Copy_1412bca80  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412bca80: calls vfunc0 on *(self+0x40) into a guarded temp buffer, moves a 16-byte result to *out, releases the holder and temp, returns out.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412bca80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bca80_self {
    unsigned char _pad_0[0x40];
    void* callable;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bca80_self) == 0x48, "Struct_1412bca80_self layout");
}

extern "C" void* bnet_std_Functional_ctor_bb3a0(void* out, void* buf, void* a, unsigned long long b);  // 1412bb3a0

namespace {
struct Tmp {
    char buf[56];
    void* p;
    ~Tmp() {
        if (p)
            (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != (void*)buf);
    }
};
struct Hold {
    void* p;
    void (*del)(void*);
};
}

extern "C" void* sub_1412bca80(Struct_1412bca80_self* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    t.p = 0;
    void* obj = self->callable;
    if (obj)
        t.p = (*(void* (**)(void*, void*))(*(char**)obj))(obj, t.buf);
    Hold h;
    void** r = (void**)bnet_std_Functional_ctor_bb3a0(&h, t.buf, buffer, room);
    ((void**)out)[0] = r[0];
    ((void**)out)[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    if (h.del)
        h.del(h.p);
    h.p = 0;
    return out;
}
