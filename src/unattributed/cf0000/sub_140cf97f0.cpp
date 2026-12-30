// name: IsGamepadInputActive  // src: GUESS (confidence: low) (Steam Deck short-circuit to true, then a handler at owner+0x70 queried via virtual slot 0x38)
#include "types/BSWin32SystemUtility.h"
#include <windows.h>

namespace {
// Struct_140cf97f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf97f0_owner {
    unsigned char _pad_0[0x70];
    void* handler;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf97f0_owner) == 0x78, "Struct_140cf97f0_owner layout");
}

extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" bool sub_140cf97f0(Struct_140cf97f0_owner* owner /* src: GUESS (low) */) {
    // Steam Deck always reports true
    if (BSWin32SystemUtility_func()->isRunningOnSteamDeck)
        return true;
    void* handler = owner->handler;  // src: GUESS (medium)
    if (!handler)
        return false;
    // vtable slot 0x38 (index 7) on the handler; handler's class has no header, so left as a raw call
    if (!(*(unsigned char (**)(void*))(*(char**)handler + 0x38))(handler))
        return false;
    return true;
}
