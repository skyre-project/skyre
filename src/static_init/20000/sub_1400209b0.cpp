// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431e0488 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1431e0488[];
extern "C" void sub_14174c330();

extern "C" void sub_1400209b0() {
    static_object::String(DAT_1431e0488, "Apparel", sub_14174c330);
}
