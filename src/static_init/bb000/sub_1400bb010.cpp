// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143258170 from "~Keys")
#include "static_object.h"

extern "C" char DAT_143258170[];
extern "C" void BSFixedString_Release_On_a8110();

extern "C" void sub_1400bb010() {
    static_object::String(DAT_143258170, "~Keys", BSFixedString_Release_On_a8110);
}
