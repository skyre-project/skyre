// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 1431def78 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_1431def78[];
extern "C" void BSFixedString_Release_On_48f70();

extern "C" void sub_14001b0d0() {
    static_object::String(DAT_1431def78, "MainZPrepass", BSFixedString_Release_On_48f70);
}
