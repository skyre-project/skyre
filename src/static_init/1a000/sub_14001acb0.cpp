// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1431df070 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_1431df070[];
extern "C" void BSFixedString_Release_On_48e10();

extern "C" void sub_14001acb0() {
    static_object::String(DAT_1431df070, "Add1stPToZBuffer", BSFixedString_Release_On_48e10);
}
