// name: FixedString_CurrentMovementState_Init  // src: EXE (constructs the BSFixedString at 143350a10 from "CurrentMovementState")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143350a10[];
extern "C" char desc_141ac1200[];
extern "C" void sub_1417b63c0();

extern "C" void sub_1400f1ec0() {
    static_object::String(MovementManager_CurrentMovementStateInterfaceName, desc_141ac1200, sub_1417b63c0);
}
