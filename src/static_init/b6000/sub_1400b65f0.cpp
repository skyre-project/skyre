// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143256310 from "~Food")
#include "static_object.h"

extern "C" char DAT_143256310[];
extern "C" void sub_1417a5da0();

extern "C" void sub_1400b65f0() {
    static_object::String(DAT_143256310, "~Food", sub_1417a5da0);
}
