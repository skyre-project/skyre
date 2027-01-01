// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1431df050 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_1431df050[];
extern "C" void BSFixedString_Release_On_48df0();

extern "C" void sub_14001ac50() {
    static_object::String(DAT_1431df050, "1stPersonAccum", BSFixedString_Release_On_48df0);
}
