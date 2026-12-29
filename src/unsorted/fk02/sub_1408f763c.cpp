// name: HorseCameraState::~HorseCameraState`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~PlayerInputHandler() = default)
// Adjustor thunk (-0x20) to sub_1408f7650.
#include "types/HorseCameraState.h"
struct Opaque_1408f763c_a1;
extern "C" HorseCameraState* HorseCameraState_dtor(void* self, char deleteFlags);  // 1408f7650

extern "C" HorseCameraState* sub_1408f763c(Opaque_1408f763c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return HorseCameraState_dtor((char*)subobject - 0x20, deleteFlags);
}
