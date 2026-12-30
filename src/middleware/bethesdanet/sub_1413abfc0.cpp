// name: bnet::SessionUpgradeRequest::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class from the error texts of its answer handler)
// sub_1413abfc0: store a3 into obj->[0x23028]->+0x870, move obj->[0x23028] into out[0], out[1]=sub_141309e30, return out

namespace {
// Struct_1413abfc0_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413abfc0_self::unk23028; class not known)
struct Struct_1413abfc0_self_unk23028 {
    unsigned char _pad_0[0x870];
    void* unk870;  // 870
};
static_assert(sizeof(Struct_1413abfc0_self_unk23028) == 0x878, "Struct_1413abfc0_self_unk23028 layout");
}

namespace {
// Struct_1413abfc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abfc0_self {
    unsigned char _pad_0[0x23028];
    Struct_1413abfc0_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413abfc0_self) == 0x23030, "Struct_1413abfc0_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_1413abfc0(Struct_1413abfc0_self* self, void** out, void* status /* src: GUESS (medium) */) {
    try {
        self->callback->unk870 = status;
        void* v = self->callback;
        self->callback = 0;
        *out = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
