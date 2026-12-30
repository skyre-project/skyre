// name: bnet::Entitlements::ConsumeRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, ConsumeRequest)
// sub_1413d1bf0: store arg into *(this->+0x23028)->+0x878, move this->+0x23028 into out[0], out[1]=sub_141309e30, return out.
#include <windows.h>

namespace {
// Struct_1413d1bf0_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413d1bf0_self::unk23028; class not known)
struct Struct_1413d1bf0_self_unk23028 {
    unsigned char _pad_0[0x878];
    void* unk878;  // 878
};
static_assert(sizeof(Struct_1413d1bf0_self_unk23028) == 0x880, "Struct_1413d1bf0_self_unk23028 layout");
}

namespace {
// Struct_1413d1bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d1bf0_self {
    unsigned char _pad_0[0x23028];
    Struct_1413d1bf0_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d1bf0_self) == 0x23030, "Struct_1413d1bf0_self layout");
}

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_1413d1bf0(Struct_1413d1bf0_self* self, void** out, void* v) {
    try {
        self->callback->unk878 = v;
        void* t = self->callback;
        self->callback = 0;
        *out = t;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
