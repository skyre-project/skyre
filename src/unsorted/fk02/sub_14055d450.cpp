// name: ThirdPersonState::~ThirdPersonState`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~PlayerInputHandler() = default)
// sub_14055d450: adjustor thunk (-0x20) to scalar deleting destructor sub_14055d4e0
#include "types/ThirdPersonState.h"
struct ThirdPersonState;
extern "C" ThirdPersonState* ThirdPersonState_dtor_5d4e0(void* self, unsigned char flags);  // 14055d4e0

extern "C" ThirdPersonState* sub_14055d450(char* self, unsigned char flags) {
    return ThirdPersonState_dtor_5d4e0(self - 0x20, flags);
}
