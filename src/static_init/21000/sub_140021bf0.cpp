// name: FixedString_Unnamed_Init  // src: EXE (constructs the BSFixedString at 1431e09e8 from "Unnamed")
#include "static_object.h"

extern "C" char DAT_1431e09e8[];
extern "C" void sub_14174caf0();

extern "C" void sub_140021bf0() {
    static_object::String(DAT_1431e09e8, "Unnamed", sub_14174caf0);
}
