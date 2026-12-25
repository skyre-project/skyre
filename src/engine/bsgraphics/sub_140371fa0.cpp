// name: ToggleAnimatorCam_Execute  // src: EXE (script command table entry 142092900 "ToggleAnimatorCam": its execute function)
// sub_140371fa0: calls sub_1408f90e0 on the global pointer DAT_1431a5478, then returns 1.
#include "global_names.h"  // global names
extern "C" bool PlayerCamera_ToggleAnimatorMode(char* a);  // 1408f90e0
extern "C" char* DAT_1431a5478;

extern "C" char sub_140371fa0() {
    PlayerCamera_ToggleAnimatorMode(PlayerCamera_pInstance);
    return 1;
}
