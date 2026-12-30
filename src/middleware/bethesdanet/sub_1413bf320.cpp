// name: bnet::Account::Request_141b07850::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class from request class of unknown use)
// sub_1413bf320: store a3 into held object's +0x90, move held ptr to out[0], set out[1]=sub_141309e30, return out.

namespace {
// Struct_1413bf320_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413bf320_self::unk23028; class not known)
struct Struct_1413bf320_self_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1413bf320_self_unk23028) == 0x98, "Struct_1413bf320_self_unk23028 layout");
}

namespace {
// Struct_1413bf320_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bf320_self {
    unsigned char _pad_0[0x23028];
    Struct_1413bf320_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bf320_self) == 0x23030, "Struct_1413bf320_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_1413bf320(Struct_1413bf320_self* self, void** out, void* a3) {
    try {
        self->callback->unk90 = a3;
        void* v = self->callback;
        self->callback = 0;
        *out = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
