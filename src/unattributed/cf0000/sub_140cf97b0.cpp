// name: BSInputManager::QUsingGamepad  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSInputManager::QUsingGamepad: in the exe before IsGamepadConnected as in the .obj; asks the gamepad's IsEnabled; the menus choose the platform of their buttons with it)
// sub_140cf97b0 -- true if the global state flag (+0x208 of sub_141598ef0()) is set, or the attached
// object (+0x70) answers true to its virtual predicate (vtbl+0x38).
#include "types/BSIInputDevice.h"
#include "types/BSWin32SystemUtility.h"

namespace {
// Struct_140cf97b0_attached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf97b0_attached {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140cf97b0_attached) == 0x8, "Struct_140cf97b0_attached layout");
}

namespace {
// Struct_140cf97b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf97b0_self {
    unsigned char _pad_0[0x70];
    void** attached;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf97b0_self) == 0x78, "Struct_140cf97b0_self layout");
}
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" bool sub_140cf97b0(Struct_140cf97b0_self* self) {
    BSWin32SystemUtility* sysUtility = BSWin32SystemUtility_func();  // src: GUESS (medium) BSWin32SystemUtility instance
    if (sysUtility->isRunningOnSteamDeck != 0) goto yes;
    {
        Struct_140cf97b0_attached* attached = (Struct_140cf97b0_attached*)self->attached;  // src: GUESS (medium) attached object
        if (attached != 0) {
            typedef char (*Fn)(void*);
            if (((Fn)(*(const BSIInputDevice_vtbl**)attached)->IsEnabled)(attached) != 0) {
            yes:
                return true;
            }
        }
    }
    return false;
}
