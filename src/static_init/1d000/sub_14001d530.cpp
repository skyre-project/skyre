// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431dfcd0 from "~Keys")
#include "static_object.h"

extern "C" char DAT_1431dfcd0[];
extern "C" void sub_14174a5c0();

extern "C" void sub_14001d530() {
    static_object::String(DAT_1431dfcd0, "~Keys", sub_14174a5c0);
}
