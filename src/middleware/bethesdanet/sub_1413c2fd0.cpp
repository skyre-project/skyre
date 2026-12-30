// name: bnet::Account::ExternalServiceRetrieveAccountRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, ExternalServiceRetrieveAccountRequest)
// sub_1413c2fd0: store a3 into (*(ctx+0x23028))+0x90, move ctx+0x23028 into out[0], set out[1]=sub_141309e30, return out.

namespace {
// Struct_1413c2fd0_a1_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413c2fd0_a1::unk23028; class not known)
struct Struct_1413c2fd0_a1_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1413c2fd0_a1_unk23028) == 0x98, "Struct_1413c2fd0_a1_unk23028 layout");
}

namespace {
// Struct_1413c2fd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c2fd0_a1 {
    unsigned char _pad_0[0x23028];
    Struct_1413c2fd0_a1_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c2fd0_a1) == 0x23030, "Struct_1413c2fd0_a1 layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_1413c2fd0(Struct_1413c2fd0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* a3) {
    try {
        self->callback->unk90 = a3;
        void* v = self->callback;
        self->callback = nullptr;
        out[0] = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
