// name: FixedString_CurrentPlane_Init  // src: EXE (constructs the BSFixedString at 1431df338 from "CurrentPlane")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431df338[];
extern "C" const char DAT_141825190[];
extern "C" void BSFixedString_Release_On_492d0();

extern "C" void sub_14001b820() {
    static_object::StringNoexcept(CurrentPlaneCollector_cCurrentPlaneID, str_CurrentPlane, BSFixedString_Release_On_492d0);
}
