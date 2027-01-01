// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143242488 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143242488[];
extern "C" void sub_1417978b0();

extern "C" void sub_14009fe50() {
    static_object::String(DAT_143242488, "ZPrePassRegistering", sub_1417978b0);
}
