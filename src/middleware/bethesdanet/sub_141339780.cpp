// name: bnet_std::Functional::CopyableCallable::Copy_141339780  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Copies a shared_ptr-like pair out of *self via sub_141332790, then releases the temp and control block.
#include <intrin.h>

namespace {
// Struct_141339780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141339780_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* ctl;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141339780_self) == 0x18, "Struct_141339780_self layout");
}

extern "C" void** bnet_std_Functional_ctor_32790(void** self, void** lambda, void** buffer, unsigned long long room);  // 141332790

extern "C" void** sub_141339780(Struct_141339780_self* self, void** out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Tmp {
        void* p;
        void (*fn)(void*);
    };
    struct Src {
        void* p;
        volatile long* c;
    };
    Tmp t;
    Src sp;
    volatile long* ctl = (volatile long*)self->ctl;
    if (ctl) {
        _InterlockedIncrement(ctl + 2);
        ctl = (volatile long*)self->ctl;
    }
    sp.p = self->unk08;
    sp.c = ctl;
    void** r = bnet_std_Functional_ctor_32790((void**)&t, (void**)&sp, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    if (t.fn)
        t.fn(t.p);
    t.p = 0;
    volatile long* c2 = sp.c;
    if (c2) {
        if (_InterlockedExchangeAdd(c2 + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)c2 + 0))((void*)c2);
            if (_InterlockedExchangeAdd(c2 + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)c2 + 8))((void*)c2);
        }
    }
    return out;
}
