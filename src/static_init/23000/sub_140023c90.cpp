// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1431e0cb8 from "Debug")
#include "static_object.h"

extern "C" char DAT_1431e0cb8[];
extern "C" void sub_14174e100();

extern "C" void sub_140023c90() {
    static_object::String(DAT_1431e0cb8, "Debug", sub_14174e100);
}
