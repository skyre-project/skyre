// name: bhkCharProxyController::~bhkCharProxyController`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterController() override)
// Adjustor thunk subtracting 0x10 from this and tail-calling sub_141099420
#include "types/bhkCharProxyController.h"
#include "types/bhkCharacterController.h"
extern "C" bhkCharProxyController* bhkCharProxyController_dtor_99420(void* self, char deleteFlags);  // 141099420

extern "C" bhkCharProxyController* sub_14109940c(bhkCharacterController* self, char flags) {
    return bhkCharProxyController_dtor_99420((char*)self - 0x10, flags);
}
