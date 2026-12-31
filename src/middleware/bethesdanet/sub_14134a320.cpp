// name: bnet::Request::~Request_Simple  // src: GUESS (confidence: medium) (Dtor-style teardown: set vtable, optional callback on +0x23028, zero it, member dtor at +0x21fb8, tail-call base dtor)
// Dtor-style teardown: set vtable, optional callback on +0x23028, zero it, member dtor at +0x21fb8, tail-call base dtor.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14134a320_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14134a320_self {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x1070];     // 21FB8  src: SHAPE (embedded object: address only)
    void* callback;                     // 23028  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];        // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134a320_self) == 0x23038, "Struct_14134a320_self layout");
}

extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

namespace {
struct MemberGuard {
    void** p;
    ~MemberGuard() { bnet_TextBuffers_Clear(p); }
};
}

extern "C" void sub_14134a320(Struct_14134a320_self* self) noexcept {
    void (*fn)(void*);
    *(void**)self = bnet_HttpRequest_void_t_vftable;
    fn = *(void (**)(void*))self->callbackDeleter;
    if (fn)
        fn(self->callback);
    self->callback = 0;
    {
        MemberGuard g = {(void**)self->unk21FB8};
    }
    bnet_Request_dtor_283c0((char*)self);
}
