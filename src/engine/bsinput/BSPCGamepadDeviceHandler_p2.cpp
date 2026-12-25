// BSPCGamepadDeviceHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPCGamepadDeviceHandler.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPCGamepadDeviceHandler.cpp.
#include "types/BSPCGamepadDeviceDelegate.h"
#include "types/BSPCGamepadDeviceHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420ccd50[];

// sub_140e11ee0  name: BSPCGamepadDeviceHandler::Poll  // src: COMMONLIB (vtable slot 0x2: void Poll(float a_timeDelta) override)
// sub_140e11ee0: if this->obj, forward (obj, x) via vtbl+0x10; else if DAT_1420ccd50, call sub_140e12020((BSPCGamepadDeviceHandler*)this) and retry.
void BSPCGamepadDeviceHandler::Poll(float timeDelta /* src: COMMONLIB (vtbl slot 2 Poll timeDelta) */) {
    SKD_FN(140e11ee0);
    BSPCGamepadDeviceDelegate* obj = this->currentPCGamePadDelegate;
    if (obj) {
        obj->Poll(timeDelta);
        return;
    }
    if (bGamepadEnable[0]) {
        this->InitializeDelegate();
        obj = this->currentPCGamePadDelegate;
        if (obj) {
            obj->Poll(timeDelta);
            return;
        }
    }
}
