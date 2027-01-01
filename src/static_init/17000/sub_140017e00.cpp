// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431a55d8 from "~Keys")
#include "static_object.h"

extern "C" char DAT_1431a55d8[];
extern "C" void BSFixedString_Release_On_46cd0();

extern "C" void sub_140017e00() {
    static_object::String(DAT_1431a55d8, "~Keys", BSFixedString_Release_On_46cd0);
}
