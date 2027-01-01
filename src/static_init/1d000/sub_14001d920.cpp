// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 1431dff48 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_1431dff48[];
extern "C" void sub_14174a710();

extern "C" void sub_14001d920() {
    static_object::String(DAT_1431dff48, "1stPAccum", sub_14174a710);
}
