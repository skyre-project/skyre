// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 1432564c8 from "SortValue")
#include "static_object.h"

extern "C" char DAT_1432564c8[];
extern "C" void sub_1417a6410();

extern "C" void sub_1400b76c0() {
    static_object::String(DAT_1432564c8, "SortValue", sub_1417a6410);
}
