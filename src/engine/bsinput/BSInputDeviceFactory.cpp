// BSInputDeviceFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInputDeviceFactory.h
#include "types/BSInputDeviceFactory.h"
#include "types/BSWin32KeyboardDevice.h"
#include <stddef.h>
#include "mem_tag_ref_rwlock_guards.h"
struct BSKeyboardDevice;
struct BSMouseDevice;
struct BSPCGamepadDeviceHandler;
struct BSWin32VirtualKeyboardDevice;
extern "C" BSPCGamepadDeviceHandler* BSPCGamepadDeviceHandler_ctor(void* a);
extern "C" BSWin32VirtualKeyboardDevice* BSPCVirtualKeyboardDevice_ctor(BSWin32VirtualKeyboardDevice* a);
extern "C" BSMouseDevice* BSMouseDevice_ctor(BSMouseDevice* a);
extern "C" BSKeyboardDevice* BSKeyboardDevice_ctor(BSKeyboardDevice* a);
extern "C" char vtbl_141a2ce50[];
extern "C" char vtbl_141a2ceb0[];
namespace {
struct DevBase {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void* operator new(size_t, void* p) { return p; }
};
struct Kbd : DevBase {
    char d[0x370];
    Kbd() {
        BSKeyboardDevice_ctor((BSKeyboardDevice*)this);
        *(void**)this = vtbl_141a2ce50;
    }
};
namespace {
// Struct_140d6eba0_Mouse_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d6eba0_Mouse_d {
    unsigned char _pad_0[0xAC];
    unsigned char unkAC[0x8];  // AC
};
static_assert(sizeof(Struct_140d6eba0_Mouse_d) == 0xB4, "Struct_140d6eba0_Mouse_d layout");
}

struct Mouse : DevBase {
    char d[0xB8];
    Mouse(char* link) {
        BSMouseDevice_ctor((BSMouseDevice*)this);
        *(void**)this = vtbl_141a2ceb0;
        d[0xa8] = 0;
        *(char**)&((Struct_140d6eba0_Mouse_d*)d)->unkAC[0] = link;
    }
};
struct Pad : DevBase {
    char d[0x10];
    Pad() { BSPCGamepadDeviceHandler_ctor(this); }
};
struct VKbd : DevBase {
    char d[0x70];
    VKbd() { BSPCVirtualKeyboardDevice_ctor((BSWin32VirtualKeyboardDevice*)this); }
};
}

// sub_140d6eba0  name: BSInputDeviceFactory::CreateInputDevice  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140d6eba0: input-device factory (switch on type), allocation tag 0x59 around the allocations.
//   0 = keyboard device (0x370), 1 = mouse device (0xB8), 2 = 0x10-byte device, 5 = 0x70-byte device.
// static
BSWin32KeyboardDevice* BSInputDeviceFactory::CreateInputDevice(int aeDeviceID /* name src: FO4_PDB */) {
    SKD_FN(140d6eba0);
    AutoMemContext tag(MC_GAME_SYSTEM);
    char* device = 0;  // src: GUESS (medium)
    if (aeDeviceID == 0) {
        device = (char*)new Kbd;
    } else if (aeDeviceID == 1) {
        device = (char*)new Mouse(device);
    } else if (aeDeviceID == 2) {
        device = (char*)new Pad;
    } else if (aeDeviceID == 5) {
        device = (char*)new VKbd;
    }
    return (BSWin32KeyboardDevice*)device;  // src: GUESS (low)
}
