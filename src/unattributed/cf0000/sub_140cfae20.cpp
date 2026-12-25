// name: BSInputDeviceManager::InitDirectInput  // src: GUESS (confidence: medium) (lazily calls DirectInput8Create wrapper with version 0x800 and IID into this+8)
// sub_140cfae20: lazily creates the IDirectInput8 interface at this+8 (DirectInput8Create, 0x800); clears it on failure.
#include "types/BSDirectInputManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140cfae20_hinst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfae20_hinst;
extern "C" int DirectInput8Create_6ee18(void* hinst, unsigned version, void* riid, void** out, void* outer);  // 140d6ee18
extern "C" char DAT_14190f0b8[];

extern "C" int sub_140cfae20(BSDirectInputManager* self /* src: GUESS (medium) */, Opaque_140cfae20_hinst* hinst /* src: GUESS (medium) */) {
    void** diInput = &self->diInterface;  // src: GUESS (high) IDirectInput8 slot at this+8
    int hr = (int)(intptr_t)hinst;  // src: GUESS (low) default result is the hinstance value
    if (self->diInterface == 0) {
        hr = DirectInput8Create_6ee18(hinst, 0x800u, Table_BSInputDeviceManager_InitDirectInput, diInput, nullptr);  // src: GUESS (low)
        if (hr)
            *diInput = 0;  // clear the slot on failure
    }
    return hr;  // src: GUESS (low)
}
