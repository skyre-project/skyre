// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1431df090 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_1431df090[];
extern "C" void BSFixedString_Release_On_48e30();

extern "C" void sub_14001ad10() {
    static_object::String(DAT_1431df090, "Cleanup", BSFixedString_Release_On_48e30);
}
