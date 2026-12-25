// name: FixedString_Interface_Lockpicking_LockPickShiv01_nif_Init  // src: EXE (constructs the BSFixedString at 143258048 from "Interface/Lockpicking/LockPickShiv01.nif")
// sub_1400ba7a0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a7c90(void);  // 1417a7c90: dtor thunk
extern "C" char DAT_143258048[];

extern "C" void sub_1400ba7a0(void) {
    BSFixedString_ctor_b0f90(g_strInterfaceLockpickingLockPickShiv01Nif, "Interface/Lockpicking/LockPickShiv01.nif");
    atexit((void (*)(void))BSFixedString_Release_On_a7c90);
}
