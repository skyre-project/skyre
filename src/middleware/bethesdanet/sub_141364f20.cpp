// name: bnet::Mods::MediaUploadRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, MediaUploadRequest)
// Stores val into self->[+0x23028]->[+0x9c0], moves self->[+0x23028] into out[0], sets out[1] to sub_141309e30, returns out.
#include <windows.h>

namespace {
// Struct_141364f20_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141364f20_self::unk23028; class not known)
struct Struct_141364f20_self_unk23028 {
    unsigned char _pad_0[0x9C0];
    void* unk9C0;  // 9C0
};
static_assert(sizeof(Struct_141364f20_self_unk23028) == 0x9C8, "Struct_141364f20_self_unk23028 layout");
}

namespace {
// Struct_141364f20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141364f20_self {
    unsigned char _pad_0[0x23028];
    Struct_141364f20_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141364f20_self) == 0x23030, "Struct_141364f20_self layout");
}

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141364f20(Struct_141364f20_self* self, void** out, void* val) {
    try {
        self->callback->unk9C0 = val;
        void* v = self->callback;
        self->callback = 0;
        *out = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
