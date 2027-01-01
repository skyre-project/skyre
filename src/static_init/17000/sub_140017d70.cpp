// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1431a55d0 from "~Books")
#include "static_object.h"

extern "C" char DAT_1431a55d0[];
extern "C" void BSFixedString_Release_On_46ca0();

extern "C" void sub_140017d70() {
    static_object::String(DAT_1431a55d0, "~Books", BSFixedString_Release_On_46ca0);
}
