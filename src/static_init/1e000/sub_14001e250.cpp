// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1431dfeb8 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_1431dfeb8[];
extern "C" void sub_14174aa20();

extern "C" void sub_14001e250() {
    static_object::String(DAT_1431dfeb8, "WaitOnUIUD", sub_14174aa20);
}
