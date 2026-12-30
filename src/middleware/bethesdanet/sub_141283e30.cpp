// name: bnet_std::Functional::CopyableCallable::Copy_141283e30  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Move-out of a shared_ptr-like pair via sub_14127f480, with temp release and control-block decref.
#include <intrin.h>

namespace {
// Struct_141283e30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141283e30_a1 {
    unsigned char _pad_0[0x8];
    void* target;                        // 08  src: GUESS (medium)
    void* controlBlock;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141283e30_a1) == 0x18, "Struct_141283e30_a1 layout");
}

extern "C" void* bnet_std_detail_FunctionImpl_Copyable_CopyableCallable_ctor(void*, void*, void*, unsigned long long);  // 14127f480

namespace {
struct Ctrl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct Pair {
    void* p;
    Ctrl* c;
};
struct Tmp {
    void* p;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(p);
        p = 0;
    }
};
}

extern "C" void** sub_141283e30(Struct_141283e30_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Ctrl* c = (Ctrl*)self->controlBlock;
    if (c) {
        _InterlockedIncrement(&c->use);
        c = (Ctrl*)self->controlBlock;
    }
    // retail re-reads the control block from the by-value pair on the stack ([rsp+0x30]) AFTER the call:
    // sub_14127f480 takes the pair by value and may move it out (null it), so releasing the local copy taken
    // before the call double-released the control block.
    Pair src = {self->target, c};
    {
        Tmp t;
        void** copyableCallable = (void**)bnet_std_detail_FunctionImpl_Copyable_CopyableCallable_ctor(&t, &src, buffer, room);
        out[0] = copyableCallable[0];
        out[1] = copyableCallable[1];
        copyableCallable[0] = 0;
        copyableCallable[1] = 0;
    }
    if (src.c) {
        if (_InterlockedExchangeAdd(&src.c->use, -1) == 1) {
            Ctrl* b = src.c;
            ((void (*)(void*))b->vt[0])(b);
            if (_InterlockedExchangeAdd(&b->weak, -1) == 1)
                ((void (*)(void*))src.c->vt[1])(src.c);
        }
    }
    return out;
}
