// name: BSInputDevice::PollDeviceState  // src: GUESS (confidence: low) (fills a 88-byte buffer via vcall at +0xa8/+0xb0 on a device, then invokes callbacks at +0x1d0 or +0x)
// Branches on the flag byte: with a set flag, fills a buffer from the device and calls the +0x1d0 callback; otherwise calls the +0x1d8 callback.

namespace {
// Struct_14159e4a0_flag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159e4a0_flag {
    unsigned char isSuccess;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14159e4a0_flag) == 0x8, "Struct_14159e4a0_flag layout");
}

namespace {
// Struct_14159e4a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159e4a0_self {
    unsigned char _pad_0[0x1D0];
    void* successCallback;                       // 1D0  src: GUESS (medium)
    void* failureCallback;                       // 1D8  src: GUESS (medium)
    void* callbackContext;                       // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x18];
    void* dataSource;  // 200  src: GUESS (low)
};
static_assert(sizeof(Struct_14159e4a0_self) == 0x208, "Struct_14159e4a0_self layout");
}
// body: MUDCRAB (bsinput/BSWin32SystemUtility_159e4a0.cpp)
extern "C" void sub_14159e4a0(Struct_14159e4a0_self* self /* src: GUESS (medium) */, Struct_14159e4a0_flag* flag /* src: GUESS (medium) */) {
    if (!flag->isSuccess) {
        void* callback = self->failureCallback;  // src: GUESS (medium)
        if (callback)
            ((void (*)(void*, void*))callback)(nullptr, nullptr);
        return;
    }
    unsigned char buffer[0x50];  // src: GUESS (medium)
    unsigned bufferSize = (*(unsigned (**)(void*))(*(char**)self->dataSource + 0xa8))(self->dataSource);  // src: GUESS (low)
    bool ok = (*(bool (**)(void*, void*, unsigned))(*(char**)self->dataSource + 0xb0))(self->dataSource, buffer, bufferSize);  // src: GUESS (low)
    if (ok) {
        void* callback = self->successCallback;  // src: GUESS (medium)
        if (callback)
            ((void (*)(void*, void*))callback)(self->callbackContext, buffer);
        return;
    }
    return;
}
