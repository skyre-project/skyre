// name: FixedString_Interface_Lockpicking_LockPickShiv01_nif_Init  // src: EXE (constructs the BSFixedString at 143258048 from "Interface/Lockpicking/LockPickShiv01.nif")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258048[];
extern "C" void BSFixedString_Release_On_a7c90();

extern "C" void sub_1400ba7a0() {
    static_object::String(g_strInterfaceLockpickingLockPickShiv01Nif, "Interface/Lockpicking/LockPickShiv01.nif", BSFixedString_Release_On_a7c90);
}
