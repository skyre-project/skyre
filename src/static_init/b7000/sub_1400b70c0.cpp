// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143256490 from "~Food")
#include "static_object.h"

extern "C" char DAT_143256490[];
extern "C" void sub_1417a6210();

extern "C" void sub_1400b70c0() {
    static_object::String(DAT_143256490, "~Food", sub_1417a6210);
}
