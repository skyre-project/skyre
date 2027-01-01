// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431dfca0 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_1431dfca0[];
extern "C" void sub_14174a580();

extern "C" void sub_14001d470() {
    static_object::String(DAT_1431dfca0, "~Apparel", sub_14174a580);
}
