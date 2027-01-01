// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143257f88 from "~Keys")
#include "static_object.h"

extern "C" char DAT_143257f88[];
extern "C" void BSFixedString_Release_On_a7450();

extern "C" void sub_1400b9840() {
    static_object::String(DAT_143257f88, "~Keys", BSFixedString_Release_On_a7450);
}
