// name: bnet::Catalog::Request_141b17dd8::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class from request class of unknown use)

namespace {
// Struct_14143ff50_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14143ff50_self::unk23028; class not known)
struct Struct_14143ff50_self_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_14143ff50_self_unk23028) == 0x98, "Struct_14143ff50_self_unk23028 layout");
}

namespace {
// Struct_14143ff50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143ff50_self {
    unsigned char _pad_0[0x23028];
    Struct_14143ff50_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143ff50_self) == 0x23030, "Struct_14143ff50_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_14143ff50(Struct_14143ff50_self* self, void** out, void* val) {
    try {
        self->callback->unk90 = val;
        void* v = self->callback;
        self->callback = 0;
        *out = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
