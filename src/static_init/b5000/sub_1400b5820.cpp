// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143256100 from "Books")
#include "static_object.h"

extern "C" char DAT_143256100[];
extern "C" void sub_1417a56d0();

extern "C" void sub_1400b5820() {
    static_object::String(DAT_143256100, "Books", sub_1417a56d0);
}
