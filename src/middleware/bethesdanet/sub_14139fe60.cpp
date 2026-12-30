// name: bnet::Wallet::ListWalletsRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, ListWalletsRequest)
// sub_14139fe60: stores a3 into this->[0x23028]->[0x90], moves this->[0x23028] into a2[0], sets a2[1] to sub_141309e30, returns a2.

namespace {
// Struct_14139fe60_a1_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14139fe60_a1::unk23028; class not known)
struct Struct_14139fe60_a1_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_14139fe60_a1_unk23028) == 0x98, "Struct_14139fe60_a1_unk23028 layout");
}

namespace {
// Struct_14139fe60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139fe60_a1 {
    unsigned char _pad_0[0x23028];
    Struct_14139fe60_a1_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139fe60_a1) == 0x23030, "Struct_14139fe60_a1 layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_14139fe60(Struct_14139fe60_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* status /* src: GUESS (medium) */) {
    try {
        self->callback->unk90 = status;
        void* v = self->callback;
        self->callback = 0;
        *out = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
