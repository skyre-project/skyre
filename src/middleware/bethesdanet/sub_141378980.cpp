// name: bnet::DownloadToFileRequest::~DownloadToFileRequest_141378980  // src: GUESS (confidence: medium) (Derived-class destructor: reset vptr, invoke optional callback(ctx), dtor member at +0x21fb8, tail-call base dtor)
// Derived-class destructor: reset vptr, invoke optional callback(ctx), dtor member at +0x21fb8, tail-call base dtor.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141afb810[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

namespace {
struct Mem {
    ~Mem() { bnet_TextBuffers_Clear((void**)this); }
};
struct Base {
    void* vt;
    ~Base() { bnet_Request_dtor_283c0((char*)this); }
};
struct Derived : Base {
    char pad0[0x21fb0];
    Mem m;
    char pad1[0x23028 - 0x21fb9];
    void* ctx;
    void (*fn)(void*);
};
}

extern "C" void sub_141378980(char* p) noexcept {
    Derived* self = (Derived*)p;
    *(void**)p = bnet_DownloadRequest_Base_vftable;
    void (*f)(void*) = self->fn;
    if (f)
        f(self->ctx);
    self->ctx = 0;
    self->m.~Mem();
    self->Base::~Base();
}
