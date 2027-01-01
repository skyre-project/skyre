// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 1431dfcf0 from "SortValue")
#include "static_object.h"

extern "C" char DAT_1431dfcf0[];
extern "C" void sub_14174a690();

extern "C" void sub_14001d7a0() {
    static_object::String(DAT_1431dfcf0, "SortValue", sub_14174a690);
}
