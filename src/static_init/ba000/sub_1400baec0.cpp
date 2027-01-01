// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143258118 from "Books")
#include "static_object.h"

extern "C" char DAT_143258118[];
extern "C" void BSFixedString_Release_On_a80a0();

extern "C" void sub_1400baec0() {
    static_object::String(DAT_143258118, "Books", BSFixedString_Release_On_a80a0);
}
