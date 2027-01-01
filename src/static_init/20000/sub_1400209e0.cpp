// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1431e04b0 from "Books")
#include "static_object.h"

extern "C" char DAT_1431e04b0[];
extern "C" void sub_14174c340();

extern "C" void sub_1400209e0() {
    static_object::String(DAT_1431e04b0, "Books", sub_14174c340);
}
