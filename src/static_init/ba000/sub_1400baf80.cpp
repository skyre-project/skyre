// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143258168 from "~Books")
#include "static_object.h"

extern "C" char DAT_143258168[];
extern "C" void BSFixedString_Release_On_a80e0();

extern "C" void sub_1400baf80() {
    static_object::String(DAT_143258168, "~Books", BSFixedString_Release_On_a80e0);
}
