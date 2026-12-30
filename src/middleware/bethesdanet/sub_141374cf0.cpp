// name: bnet::HttpRequest::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class as in its named functions)
// sub_141374cf0: virtual-get owned object from a1+0x21fc0, set +0x90 = a3, write {obj, sub_141309e30} to a2, release deleter.
#include <windows.h>

namespace {
// Struct_141374cf0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141374cf0_p {
    unsigned char _pad_0[0x90];
    void* status;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_141374cf0_p) == 0x98, "Struct_141374cf0_p layout");
}

namespace {
// Struct_141374cf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141374cf0_a1 {
    unsigned char _pad_0[0x21FC0];
    void* callback;  // 21FC0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141374cf0_a1) == 0x21FC8, "Struct_141374cf0_a1 layout");
}

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void** sub_141374cf0(Struct_141374cf0_a1* self /* src: GUESS (medium) */, void** resultSlot /* src: GUESS (medium) */, void* status /* src: GUESS (medium) */) {
    struct Out {
        Struct_141374cf0_p* p;
        void (*d)(void*);
    };
    Out out;
    try {
        void* mgr = self->callback;
        (*(void (**)(void*, Out*))(*(char**)mgr + 0x18))(mgr, &out);
        out.p->status = status;
        void* v = out.p;
        out.p = 0;
        *resultSlot = v;
        resultSlot[1] = (void*)&bnet_DeleteObject_09e30;
        if (out.d)
            out.d(0);
    } catch (...) {
        throw;
    }
    return resultSlot;
}
