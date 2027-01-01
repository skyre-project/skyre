// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143242720 from "~Food")
#include "static_object.h"

extern "C" char DAT_143242720[];
extern "C" void sub_1417980e0();

extern "C" void sub_1400a0a50() {
    static_object::String(DAT_143242720, "~Food", sub_1417980e0);
}
