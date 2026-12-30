// name: BSInputDeviceManager::InitializeInputDevices  // src: GUESS (confidence: medium) (loops six times calling CreateInputDevice, stores each device at this+0x60, then invokes its vtbl[1])
// sub_140cf9950: for i in 0..5, store sub_140d6eba0(i) into this[0x60+8*i] and call its vtbl[1] if non-null.
#include "types/BSWin32KeyboardDevice.h"

namespace {
// Struct_140cf9950_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf9950_self {
    unsigned char _pad_0[0x60];
    long long devices;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf9950_self) == 0x68, "Struct_140cf9950_self layout");
}

// Opaque_140cf9950_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf9950_self;
extern "C" BSWin32KeyboardDevice* BSInputDeviceFactory_CreateInputDevice(unsigned int);  // 140d6eba0

extern "C" long long sub_140cf9950(Opaque_140cf9950_self* self /* src: GUESS (medium) */) {
    unsigned int index = 0;  // src: GUESS (high)
    long long* slot = &((Struct_140cf9950_self*)self)->devices;  // src: GUESS (medium)
    long long device;  // src: GUESS (medium)
    do {
        device = (long long)BSInputDeviceFactory_CreateInputDevice(index);  // src: GUESS (low)
        *slot = device;
        // Each created device gets its vtbl[1] hook called once, skipped when creation failed.
        if (device)
            device = (*(long long (**)(void*))(*(char**)device + 8))((void*)device);
        ++index;
        ++slot;
    } while (index < 6);
    return device;  // src: GUESS (low)
}
