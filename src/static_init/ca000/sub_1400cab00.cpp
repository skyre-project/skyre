// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 14325a700 from "~Food")
#include "static_object.h"

extern "C" char DAT_14325a700[];
extern "C" char desc_14181731c[];
extern "C" void sub_1417b03f0();

extern "C" void sub_1400cab00() {
    static_object::String(DAT_14325a700, desc_14181731c, sub_1417b03f0);
}
