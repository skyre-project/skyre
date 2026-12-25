// name: DragonCameraState::~DragonCameraState`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~PlayerInputHandler() = default)
// sub_14055d444: adjuster thunk (-0x20) to sub_14055d460
#include "types/DragonCameraState.h"
extern "C" DragonCameraState* DragonCameraState_dtor(void* self, unsigned flags);  // 14055d460

extern "C" DragonCameraState* sub_14055d444(char* self, unsigned flags) {
    return DragonCameraState_dtor(self - 0x20, flags);
}
