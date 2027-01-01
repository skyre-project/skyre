// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143256608 from "Books")
#include "static_object.h"

extern "C" char DAT_143256608[];
extern "C" void sub_1417a64f0();

extern "C" void sub_1400b7940() {
    static_object::String(DAT_143256608, "Books", sub_1417a64f0);
}
