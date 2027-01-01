// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 1434867f8 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_1434867f8[];
extern "C" char desc_1417f0c98[];
extern "C" void sub_1417c63a0();

extern "C" void sub_1401087e0() {
    static_object::String(DAT_1434867f8, desc_1417f0c98, sub_1417c63a0);
}
