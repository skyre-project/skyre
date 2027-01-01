// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1432598a8 from "~Food")
#include "static_object.h"

extern "C" char DAT_1432598a8[];
extern "C" void sub_1417ae520();

extern "C" void sub_1400c5450() {
    static_object::String(DAT_1432598a8, "~Food", sub_1417ae520);
}
