// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1431dfea0 from "Debug")
#include "static_object.h"

extern "C" char DAT_1431dfea0[];
extern "C" void sub_14174a780();

extern "C" void sub_14001da70() {
    static_object::String(DAT_1431dfea0, "Debug", sub_14174a780);
}
