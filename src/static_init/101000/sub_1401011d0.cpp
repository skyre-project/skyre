// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1433d5750 from "Menu")
#include "static_object.h"

extern "C" char DAT_1433d5750[];
extern "C" char desc_1417f0de4[];
extern "C" void sub_1417c1f00();

extern "C" void sub_1401011d0() {
    static_object::String(DAT_1433d5750, desc_1417f0de4, sub_1417c1f00);
}
