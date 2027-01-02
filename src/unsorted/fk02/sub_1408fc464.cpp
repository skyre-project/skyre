// name: FirstPersonState::~FirstPersonState`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~PlayerInputHandler() = default)
// sub_1408fc464 — adjustor thunk (-0x20) to sub_1408fc570
#include "types/FirstPersonState.h"
struct FirstPersonState;

extern "C" FirstPersonState* FirstPersonState_dtor(void* self, char deleteFlags);  // 1408fc570

extern "C" FirstPersonState* sub_1408fc464(FirstPersonState* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return FirstPersonState_dtor((char*)subobject - 0x20, deleteFlags);
}
