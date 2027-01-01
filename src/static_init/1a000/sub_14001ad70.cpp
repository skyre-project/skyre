// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1431df068 from "Debug")
#include "static_object.h"

extern "C" char DAT_1431df068[];
extern "C" void BSFixedString_Release_On_48e50();

extern "C" void sub_14001ad70() {
    static_object::String(DAT_1431df068, "Debug", BSFixedString_Release_On_48e50);
}
