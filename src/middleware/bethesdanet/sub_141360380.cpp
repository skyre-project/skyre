// name: bnet::Mods::ListCategoriesRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, ListCategoriesRequest)
#include <windows.h>

namespace {
// Struct_141360380_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141360380_self::unk23028; class not known)
struct Struct_141360380_self_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_141360380_self_unk23028) == 0x98, "Struct_141360380_self_unk23028 layout");
}

namespace {
// Struct_141360380_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141360380_self {
    unsigned char _pad_0[0x23028];
    Struct_141360380_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141360380_self) == 0x23030, "Struct_141360380_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_141360380(Struct_141360380_self* self, void** out, void* status /* src: GUESS (medium) */) {
    try {
        void* v;
        self->callback->unk90 = status;
        v = self->callback;
        self->callback = 0;
        out[0] = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
