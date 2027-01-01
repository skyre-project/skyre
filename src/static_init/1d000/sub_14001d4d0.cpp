// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431dfcb8 from "~Food")
#include "static_object.h"

extern "C" char DAT_1431dfcb8[];
extern "C" void sub_14174a5a0();

extern "C" void sub_14001d4d0() {
    static_object::String(DAT_1431dfcb8, "~Food", sub_14174a5a0);
}
