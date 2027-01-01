// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143256648 from "~Food")
#include "static_object.h"

extern "C" char DAT_143256648[];
extern "C" void sub_1417a6530();

extern "C" void sub_1400b7a00() {
    static_object::String(DAT_143256648, "~Food", sub_1417a6530);
}
