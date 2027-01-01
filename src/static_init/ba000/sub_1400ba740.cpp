// name: FixedString_Interface_Lockpicking_LockPick01_nif_Init  // src: EXE (constructs the BSFixedString at 143258040 from "Interface/Lockpicking/LockPick01.nif")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258040[];
extern "C" void BSFixedString_Release_On_a7c70();

extern "C" void sub_1400ba740() {
    static_object::String(g_strInterfaceLockpickingLockPick01Nif, "Interface/Lockpicking/LockPick01.nif", BSFixedString_Release_On_a7c70);
}
