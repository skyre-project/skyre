// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431a55c0 from "~Food")
#include "static_object.h"

extern "C" char DAT_1431a55c0[];
extern "C" void BSFixedString_Release_On_46cb0();

extern "C" void sub_140017da0() {
    static_object::String(DAT_1431a55c0, "~Food", BSFixedString_Release_On_46cb0);
}
