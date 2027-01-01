// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143255b90 from "~Books")
#include "static_object.h"

extern "C" char DAT_143255b90[];
extern "C" void sub_1417a4880();

extern "C" void sub_1400b3d70() {
    static_object::String(DAT_143255b90, "~Books", sub_1417a4880);
}
