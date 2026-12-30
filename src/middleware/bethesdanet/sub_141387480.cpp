// name: bnet_std::Functional::CopyableCallable::Copy_TwoValues  // src: GUESS (confidence: medium) (Moves a pair out of bnet_std::Functional::Functional's result, runs its manager, then releases the held control block)
// Moves a pair out of sub_141386200's result, runs its manager, then releases the held control block.
#include <intrin.h>

namespace {
// Struct_141387480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387480_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* sharedObject;                        // 10  src: GUESS (low)
    void* controlBlock;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141387480_a1) == 0x20, "Struct_141387480_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_86200(void*, void*, void*, unsigned long long);  // 141386200

namespace {
struct Ctl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct Fn {
    void* obj;
    void (*mgr)(void*);
};
struct RcHold {
    Ctl* c;
    ~RcHold() {
        if (c) {
            if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
                (*(void (**)(void*))(*(char**)c + 0))(c);
                if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                    (*(void (**)(void*))(*(char**)c + 8))(c);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141387480(Struct_141387480_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Fn fn;
    void* lambda[2];
    lambda[0] = self->unk08;
    Ctl* c = (Ctl*)self->controlBlock;
    if (c) {
        _InterlockedIncrement(&c->use);
        c = (Ctl*)self->controlBlock;
    }
    lambda[1] = self->sharedObject;
    RcHold g = {c};
    void** r = bnet_std_Functional_ctor_86200(&fn, lambda, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    if (fn.mgr)
        fn.mgr(fn.obj);
    fn.obj = 0;
    return out;
}
