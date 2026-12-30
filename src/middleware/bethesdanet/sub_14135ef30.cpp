// name: bnet::Request::Fail_14135ef30  // src: GUESS (confidence: medium) (stores the error at +0x90 of the kept answer and gives the answer to the caller)
// Stores val into the object held at self+0x23028, writes that pointer and sub_141309e30 into out, returns out.

namespace {
// Struct_14135ef30_self_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14135ef30_self::unk23028; class not known)
struct Struct_14135ef30_self_unk23028 {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_14135ef30_self_unk23028) == 0x98, "Struct_14135ef30_self_unk23028 layout");
}

namespace {
// Struct_14135ef30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135ef30_self {
    unsigned char _pad_0[0x23028];
    Struct_14135ef30_self_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135ef30_self) == 0x23030, "Struct_14135ef30_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_14135ef30(Struct_14135ef30_self* self, void** out, void* val) {
    try {
        self->callback->unk90 = val;
        void* v = self->callback;
        self->callback = 0;
        out[0] = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
