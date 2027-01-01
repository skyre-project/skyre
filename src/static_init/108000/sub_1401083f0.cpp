// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143486898 from "Menu")
#include "static_object.h"

extern "C" char DAT_143486898[];
extern "C" char desc_1417f0de4[];
extern "C" void sub_1417c6250();

extern "C" void sub_1401083f0() {
    static_object::String(DAT_143486898, desc_1417f0de4, sub_1417c6250);
}
