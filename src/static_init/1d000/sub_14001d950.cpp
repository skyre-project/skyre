// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1431dfe88 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_1431dfe88[];
extern "C" void sub_14174a720();

extern "C" void sub_14001d950() {
    static_object::String(DAT_1431dfe88, "1stPersonAccum", sub_14174a720);
}
