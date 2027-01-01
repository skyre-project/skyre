// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1434361d8 from "Menu")
#include "static_object.h"

extern "C" char DAT_1434361d8[];
extern "C" char desc_1417f0de4[];
extern "C" void sub_1417c3250();

extern "C" void sub_140103220() {
    static_object::String(DAT_1434361d8, desc_1417f0de4, sub_1417c3250);
}
