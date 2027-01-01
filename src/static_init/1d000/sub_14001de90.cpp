// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1431dfef0 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1431dfef0[];
extern "C" void sub_14174a8e0();

extern "C" void sub_14001de90() {
    static_object::String(DAT_1431dfef0, "Refraction", sub_14174a8e0);
}
