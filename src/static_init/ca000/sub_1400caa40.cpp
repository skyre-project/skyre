// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 14325a6c0 from "Books")
#include "static_object.h"

extern "C" char DAT_14325a6c0[];
extern "C" void sub_1417b03b0();

extern "C" void sub_1400caa40() {
    static_object::String(DAT_14325a6c0, "Books", sub_1417b03b0);
}
