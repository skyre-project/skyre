// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143256450 from "Books")
#include "static_object.h"

extern "C" char DAT_143256450[];
extern "C" void sub_1417a61a0();

extern "C" void sub_1400b6f70() {
    static_object::String(DAT_143256450, "Books", sub_1417a61a0);
}
