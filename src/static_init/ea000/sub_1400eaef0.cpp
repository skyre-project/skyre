// name: FixedString_NPC_Init  // src: EXE (constructs the BSFixedString at 143337668 from "NPC")
#include "static_object.h"

extern "C" char DAT_143337668[];
extern "C" char desc_141803880[];
extern "C" void sub_1417b3c20();

extern "C" void sub_1400eaef0() {
    static_object::String(DAT_143337668, desc_141803880, sub_1417b3c20);
}
