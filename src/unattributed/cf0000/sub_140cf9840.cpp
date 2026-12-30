// name: BSInputManager::IsGamepadConnected  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSInputManager::IsGamepadConnected: behind QUsingGamepad in the exe as in the .obj; asks only the gamepad device itself)
// sub_140cf9840: returns (this->[0x70] != null) && vcall[0x38](this->[0x70])
#include "types/BSIInputDevice.h"

namespace {
// Struct_140cf9840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf9840_self {
    unsigned char _pad_0[0x70];
    void* device;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf9840_self) == 0x78, "Struct_140cf9840_self layout");
}
extern "C" bool sub_140cf9840(Struct_140cf9840_self* self /* src: GUESS (high) */) {
    BSIInputDevice* child = (BSIInputDevice*)self->device;  // src: GUESS (medium) (object held at +0x70)
    return child && child->IsEnabled();  // vcall slot 0x38 / 8 = 7
}
