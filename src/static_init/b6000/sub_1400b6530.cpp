// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1432562d0 from "Books")
#include "static_object.h"

extern "C" char DAT_1432562d0[];
extern "C" void sub_1417a5d60();

extern "C" void sub_1400b6530() {
    static_object::String(DAT_1432562d0, "Books", sub_1417a5d60);
}
