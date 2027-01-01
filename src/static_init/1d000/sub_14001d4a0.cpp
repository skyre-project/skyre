// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1431dfcc8 from "~Books")
#include "static_object.h"

extern "C" char DAT_1431dfcc8[];
extern "C" void sub_14174a590();

extern "C" void sub_14001d4a0() {
    static_object::String(DAT_1431dfcc8, "~Books", sub_14174a590);
}
