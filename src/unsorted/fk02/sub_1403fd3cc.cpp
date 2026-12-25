// name: FOIslandActivationListener::~FOIslandActivationListener`adjustor{8}'  // src: HAVOK_SDK (slot 0x0 of hkpEntityListener: ~hkpEntityListener(); class FOIslandActivationListener by the exe's RTTI, vtbl_1418666b8+0x0)
// sub_1403fd3cc: adjustor thunk (-8) to sub_1403fd3e0
#include "types/FOIslandActivationListener.h"
#include "types/hkpEntityListener.h"

extern "C" FOIslandActivationListener* FOIslandActivationListener_delete(void* self, char flags);  // 1403fd3e0

extern "C" FOIslandActivationListener* sub_1403fd3cc(hkpEntityListener* self, char flags) {
    return FOIslandActivationListener_delete((char*)self - 8, flags);
}
