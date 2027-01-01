// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143436090 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143436090[];
extern "C" char desc_1417f0b08[];
extern "C" void sub_1417c33f0();

extern "C" void sub_140103700() {
    static_object::String(DAT_143436090, desc_1417f0b08, sub_1417c33f0);
}
