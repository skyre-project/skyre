// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 14333af58 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_14333af58[];
extern "C" char desc_1417f0c98[];
extern "C" void sub_1417b5590();

extern "C" void sub_1400efd00() {
    static_object::String(DAT_14333af58, desc_1417f0c98, sub_1417b5590);
}
