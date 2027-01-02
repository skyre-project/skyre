// name: bhkCharRigidBodyController::~bhkCharRigidBodyController`adjustor{816}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCharacterRigidBodyListener() override)
// sub_14109c0ec: adjustor thunk (-0x330) to sub_14109c100
#include "types/bhkCharRigidBodyController.h"
extern "C" bhkCharRigidBodyController* bhkCharRigidBodyController_dtor_9c100(void* self, int flags);  // 14109c100

extern "C" bhkCharRigidBodyController* sub_14109c0ec(bhkCharRigidBodyController* self, int flags) {
    return bhkCharRigidBodyController_dtor_9c100((char*)self - 0x330, flags);
}
