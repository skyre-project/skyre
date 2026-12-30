// name: bnet::Request::Fail_1413508f0  // src: GUESS (confidence: medium) (stores the error at +0x90 of the kept answer and gives the answer to the caller)

namespace {
// Struct_1413508f0_a1_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413508f0_a1::unk23028; class not known)
struct Struct_1413508f0_a1_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1413508f0_a1_unk23028) == 0x98, "Struct_1413508f0_a1_unk23028 layout");
}

namespace {
// Struct_1413508f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413508f0_a1 {
    unsigned char _pad_0[0x23028];
    Struct_1413508f0_a1_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413508f0_a1) == 0x23030, "Struct_1413508f0_a1 layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_1413508f0(Struct_1413508f0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* status /* src: GUESS (medium) */) {
    try {
        self->callback->unk90 = status;
        void* v = self->callback;
        self->callback = 0;
        out[0] = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
    } catch (...) {
        throw;
    }
    return out;
}
