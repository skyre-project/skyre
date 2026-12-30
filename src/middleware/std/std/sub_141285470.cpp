// name: std::_Func_impl_no_alloc::_Do_call_141285470  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,std::shared_ptr<> >)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a shared_ptr-style pair out of *a3, calls sub_14127cd00, then releases the control block.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141285470_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285470_a1 {
    unsigned char _pad_0[0x8];
    void* titleStorage;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141285470_a1) == 0x10, "Struct_141285470_a1 layout");
}

extern "C" void BSPlatform_BSTitleStorage_ParseStatus(void*, int, void*);  // 14127cd00

namespace {
struct Ctl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct Sp {
    char* p;
    Ctl* c;
};
struct Guard {
    Ctl* c;
    ~Guard() {
        if (c && _InterlockedExchangeAdd(&c->use, -1) == 1) {
            ((void (*)(Ctl*))c->vt[0])(c);
            if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                ((void (*)(Ctl*))c->vt[1])(c);
        }
    }
};
}

extern "C" void sub_141285470(Struct_141285470_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, Sp* s) {
    Guard g;
    char* statusRecord = s->p;
    g.c = s->c;
    s->p = 0;
    s->c = 0;
    BSPlatform_BSTitleStorage_ParseStatus(self->titleStorage, *keyId, statusRecord);
}
