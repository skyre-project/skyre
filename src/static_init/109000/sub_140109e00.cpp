// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143698eb8 from "Menu")
#include "static_object.h"

extern "C" char DAT_143698eb8[];
extern "C" char desc_1417f0de4[];
extern "C" void sub_1417c6f10();

extern "C" void sub_140109e00() {
    static_object::String(DAT_143698eb8, desc_1417f0de4, sub_1417c6f10);
}
