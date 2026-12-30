// name: bnet::Account::RetrieveExternalAccountRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, RetrieveExternalAccountRequest)
// Stores a3 into the object at self+0x23028 (+0x90), moves the old pointer into out[0], sets out[1] to a vtable-like fn, returns out.

namespace {
// Struct_141436c00_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141436c00_self::unk23028; class not known)
struct Struct_141436c00_self_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_141436c00_self_unk23028) == 0x98, "Struct_141436c00_self_unk23028 layout");
}

namespace {
// Struct_141436c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141436c00_self {
    unsigned char _pad_0[0x23028];
    Struct_141436c00_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141436c00_self) == 0x23030, "Struct_141436c00_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141436c00(Struct_141436c00_self* self, void** out, void* status /* src: GUESS (high) */) {
    try {
        self->callback->unk90 = status;
        void* v = self->callback;
        self->callback = 0;
        out[0] = v;
        out[1] = reinterpret_cast<void*>(bnet_DeleteObject_09e30);
        return out;
    } catch (...) {
        throw;
    }
}
