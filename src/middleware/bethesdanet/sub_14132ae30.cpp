// name: bnet::TelemetryEventsRequest::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class as in its named functions)
// Stores v into the object at self+0x23028's +0x298 slot, hands out the old pointer in out[0], and sets out[1] to sub_141309e30.
#include <windows.h>

namespace {
// Struct_14132ae30_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14132ae30_self::unk23028; class not known)
struct Struct_14132ae30_self_unk23028 {
    unsigned char _pad_0[0x298];
    void* unk298;  // 298
};
static_assert(sizeof(Struct_14132ae30_self_unk23028) == 0x2A0, "Struct_14132ae30_self_unk23028 layout");
}

namespace {
// Struct_14132ae30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132ae30_self {
    unsigned char _pad_0[0x23028];
    Struct_14132ae30_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132ae30_self) == 0x23030, "Struct_14132ae30_self layout");
}

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void** sub_14132ae30(Struct_14132ae30_self* self, void** out, void* v) {
    try {
        self->callback->unk298 = v;
        void* t = self->callback;
        self->callback = 0;
        *out = t;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
