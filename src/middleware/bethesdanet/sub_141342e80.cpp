// name: bnet::UploadChunkRequest::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class from callers: UploadChunk; Content-Length and application/octet-stream)
// sub_141342e80: vtable-fetch into local pair, tag owner with a3, publish pair into a2, invoke cleanup fn(0).
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141342e80_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141342e80_p {
    unsigned char _pad_0[0x90];
    void* context;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_141342e80_p) == 0x98, "Struct_141342e80_p layout");
}

namespace {
// Struct_141342e80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141342e80_a1 {
    unsigned char _pad_0[0x21FC0];
    char* callback;  // 21FC0  src: GUESS (low)
};
static_assert(sizeof(Struct_141342e80_a1) == 0x21FC8, "Struct_141342e80_a1 layout");
}

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141342e80(Struct_141342e80_a1* self, void** out, void* context);

extern "C" void* sub_141342e80(Struct_141342e80_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* context /* src: GUESS (medium) */) {
    struct Pair {
        char* p;
        void (*f)(void*);
    } tmp;
    try {
        char* obj = self->callback;
        (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, &tmp);
        ((Struct_141342e80_p*)tmp.p)->context = context;
        char* r = tmp.p;
        tmp.p = 0;
        out[0] = r;
        out[1] = (void*)bnet_DeleteObject_09e30;
        if (tmp.f)
            tmp.f(0);
    } catch (...) {
        throw;
    }
    return out;
}
