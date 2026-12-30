// name: bnet::Request::Fail_1413a3280  // src: GUESS (confidence: medium) (stores the error at +0x90 of the kept answer and gives the answer to the caller)
// sub_1413a3280: store v into this->+0x23028->+0x90, move this->+0x23028 into out[0], out[1]=&sub_141309e30, return out.

namespace {
// Struct_1413a3280_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413a3280_self::unk23028; class not known)
struct Struct_1413a3280_self_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1413a3280_self_unk23028) == 0x98, "Struct_1413a3280_self_unk23028 layout");
}

namespace {
// Struct_1413a3280_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a3280_self {
    unsigned char _pad_0[0x23028];
    Struct_1413a3280_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a3280_self) == 0x23030, "Struct_1413a3280_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_1413a3280(Struct_1413a3280_self* self, void** out, void* v) {
    try {
        self->callback->unk90 = v;
        void* t = self->callback;
        self->callback = 0;
        *out = t;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
