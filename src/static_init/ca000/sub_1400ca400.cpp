// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 14325a598 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_14325a598[];
extern "C" void sub_1417b0070();

extern "C" void sub_1400ca400() {
    static_object::String(DAT_14325a598, "Wait1stPerson", sub_1417b0070);
}
