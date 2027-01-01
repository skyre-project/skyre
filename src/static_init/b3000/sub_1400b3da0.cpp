// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143255b80 from "~Food")
#include "static_object.h"

extern "C" char DAT_143255b80[];
extern "C" void sub_1417a4890();

extern "C" void sub_1400b3da0() {
    static_object::String(DAT_143255b80, "~Food", sub_1417a4890);
}
