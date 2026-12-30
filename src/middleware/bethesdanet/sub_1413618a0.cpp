// name: bnet::Mods::Request_141af6960::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class from request class of unknown use)
// Stores a3 into the context's pending object, moves that object into the out-pair with the vtable-style fn ptr, returns out.

namespace {
// Struct_1413618a0_a1_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413618a0_a1::unk23028; class not known)
struct Struct_1413618a0_a1_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1413618a0_a1_unk23028) == 0x98, "Struct_1413618a0_a1_unk23028 layout");
}

namespace {
// Struct_1413618a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413618a0_a1 {
    unsigned char _pad_0[0x23028];
    Struct_1413618a0_a1_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413618a0_a1) == 0x23030, "Struct_1413618a0_a1 layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_1413618a0(Struct_1413618a0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* status /* src: GUESS (medium) */) {
    try {
        self->callback->unk90 = status;
        void* v = self->callback;
        self->callback = 0;
        out[0] = v;
        out[1] = reinterpret_cast<void*>(bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return out;
}
