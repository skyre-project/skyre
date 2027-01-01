// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1431e05f8 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_1431e05f8[];
extern "C" void sub_14174ca10();

extern "C" void sub_140021ac0() {
    static_object::String(DAT_1431e05f8, "ZPrePassAccumSort", sub_14174ca10);
}
