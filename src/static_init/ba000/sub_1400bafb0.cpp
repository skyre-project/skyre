// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143258158 from "~Food")
#include "static_object.h"

extern "C" char DAT_143258158[];
extern "C" void BSFixedString_Release_On_a80f0();

extern "C" void sub_1400bafb0() {
    static_object::String(DAT_143258158, "~Food", BSFixedString_Release_On_a80f0);
}
