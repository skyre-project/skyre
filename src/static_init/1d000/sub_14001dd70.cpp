// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1431dff20 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1431dff20[];
extern "C" void sub_14174a880();

extern "C" void sub_14001dd70() {
    static_object::String(DAT_1431dff20, "MainPassCulling", sub_14174a880);
}
