// name: bnet::SessionResumeTokenRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, SessionResumeTokenRequest)
// sub_141414b10: stores v into mgr->+0xC8 of the current child, moves mgr->+0x23028 into out[0], sets out[1]=sub_141309e30, returns out.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141414b10_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141414b10_self::unk23028; class not known)
struct Struct_141414b10_self_unk23028 {
    unsigned char _pad_0[0xC8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_141414b10_self_unk23028) == 0xD0, "Struct_141414b10_self_unk23028 layout");
}

namespace {
// Struct_141414b10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141414b10_self {
    unsigned char _pad_0[0x23028];
    Struct_141414b10_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141414b10_self) == 0x23030, "Struct_141414b10_self layout");
}

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141414b10(Struct_141414b10_self* self, void** out, void* v) {
    try {
        self->callback->unkC8 = v;
        void* p = self->callback;
        self->callback = 0;
        *out = p;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
