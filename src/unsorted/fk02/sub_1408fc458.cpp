// name: BleedoutCameraState::~BleedoutCameraState`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~PlayerInputHandler() = default)
// sub_1408fc458: adjustor thunk (-0x20) to BleedoutCameraState scalar deleting destructor (sub_1408fc4f0)
#include "types/BleedoutCameraState.h"

struct BleedoutCameraState;

extern "C" void* BleedoutCameraState_dtor_fc4f0(BleedoutCameraState* self, unsigned int flags);  // 1408fc4f0

extern "C" void* sub_1408fc458(BleedoutCameraState* self, unsigned int flags) {
    return BleedoutCameraState_dtor_fc4f0(reinterpret_cast<BleedoutCameraState*>((char*)self - 0x20), flags);
}
