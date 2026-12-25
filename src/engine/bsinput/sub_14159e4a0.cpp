// name: BSInputDevice::PollDeviceState  // src: GUESS (confidence: low) (fills a 88-byte buffer via vcall at +0xa8/+0xb0 on a device, then invokes callbacks at +0x1d0 or +0x)
// Branches on the flag byte: with a set flag, fills a buffer from the device and calls the +0x1d0 callback; otherwise calls the +0x1d8 callback.

namespace {
// Struct_14159e4a0_flag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159e4a0_flag {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14159e4a0_flag) == 0x8, "Struct_14159e4a0_flag layout");
}

namespace {
// Struct_14159e4a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159e4a0_self {
    unsigned char _pad_0[0x1D0];
    void* unk1D0;                       // 1D0
    void* unk1D8;                       // 1D8
    void* unk1E0;                       // 1E0
    unsigned char _pad_1E8[0x18];
    void* unk200;  // 200
};
static_assert(sizeof(Struct_14159e4a0_self) == 0x208, "Struct_14159e4a0_self layout");
}
extern "C" void* sub_14159e4a0(Struct_14159e4a0_self* self /* src: GUESS (medium) */, Struct_14159e4a0_flag* flag /* src: GUESS (medium) */) {
    unsigned char buffer[88];  // src: GUESS (medium)
    if (flag->unk00) {
        unsigned bufferSize = (*(unsigned (**)(void*))(*(char**)self->unk200 + 0xa8))(self->unk200);  // src: GUESS (low)
        bool ok = (*(bool (**)(void*, void*, unsigned))(*(char**)self->unk200 + 0xb0))(self->unk200, buffer, bufferSize);  // src: GUESS (low)
        if (ok) {
            void* callback = self->unk1D0;  // src: GUESS (medium)
            if (callback)
                return ((void* (*)(void*, void*))callback)(self->unk1E0, buffer);
            return callback;  // src: GUESS (low)
        }
        return nullptr;
    } else {
        void* callback = self->unk1D8;  // src: GUESS (medium)
        if (callback)
            return ((void* (*)(void*, void*))callback)(nullptr, nullptr);
        return callback;  // src: GUESS (low)
    }
}
