// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 14333af90 from "Debug")
#include "static_object.h"

extern "C" char DAT_14333af90[];
extern "C" char desc_1417f0d18[];
extern "C" void sub_1417b5310();

extern "C" void sub_1400ef580() {
    static_object::String(DAT_14333af90, desc_1417f0d18, sub_1417b5310);
}
