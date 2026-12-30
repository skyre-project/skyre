// name: bnet::Wallet::PurchasePreviewRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class as in its named functions)
// Stores a3 into the pointer at self+0x23028 (+0x90), moves that pointer to out[0], sets out[1]=sub_141309e30, returns out.

namespace {
// Struct_1413a1fb0_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413a1fb0_self::unk23028; class not known)
struct Struct_1413a1fb0_self_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1413a1fb0_self_unk23028) == 0x98, "Struct_1413a1fb0_self_unk23028 layout");
}

namespace {
// Struct_1413a1fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a1fb0_self {
    unsigned char _pad_0[0x23028];
    Struct_1413a1fb0_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a1fb0_self) == 0x23030, "Struct_1413a1fb0_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_1413a1fb0(Struct_1413a1fb0_self* self, void** out, void* status /* src: GUESS (medium) */) {
    try {
        void* unk23028;
        self->callback->unk90 = status;
        unk23028 = self->callback;
        self->callback = 0;
        *out = unk23028;
        out[1] = (void*)bnet_DeleteObject_09e30;
    } catch (...) {
        throw;
    }
    return out;
}
