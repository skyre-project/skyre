// name: FixedString_Interface_Lockpicking_LockPickSkeletonKey01_nif_Init  // src: EXE (constructs the BSFixedString at 143258038 from "Interface/Lockpicking/LockPickSkeletonKey01.nif")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258038[];
extern "C" void BSFixedString_Release_On_a7ce0();

extern "C" void sub_1400ba890() {
    static_object::String(g_strInterfaceLockpickingLockPickSkeletonKey01Nif, "Interface/Lockpicking/LockPickSkeletonKey01.nif", BSFixedString_Release_On_a7ce0);
}
