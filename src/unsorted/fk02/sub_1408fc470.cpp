// name: FreeCameraState::~FreeCameraState`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~PlayerInputHandler() = default)
// sub_1408fc470: this-adjusting thunk (-0x20) to sub_1408fc5b0
#include "types/FreeCameraState.h"
struct FreeCameraState;
struct Opaque_1408fc470_a1;
extern "C" FreeCameraState* FreeCameraState_dtor(void* self, char deleteFlags);  // 1408fc5b0

extern "C" FreeCameraState* sub_1408fc470(Opaque_1408fc470_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return FreeCameraState_dtor((char*)subobject - 0x20, deleteFlags);
}
