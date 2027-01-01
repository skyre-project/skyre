// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 14325a590 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_14325a590[];
extern "C" void sub_1417b00a0();

extern "C" void sub_1400ca490() {
    static_object::String(DAT_14325a590, "WaitWorlds", sub_1417b00a0);
}
