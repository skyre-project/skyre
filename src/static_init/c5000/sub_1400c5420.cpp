// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1432598b8 from "~Books")
#include "static_object.h"

extern "C" char DAT_1432598b8[];
extern "C" void sub_1417ae510();

extern "C" void sub_1400c5420() {
    static_object::String(DAT_1432598b8, "~Books", sub_1417ae510);
}
