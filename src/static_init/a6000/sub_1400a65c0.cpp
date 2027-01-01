// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 143244b50 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_143244b50[];
extern "C" void sub_14179cad0();

extern "C" void sub_1400a65c0() {
    static_object::String(DAT_143244b50, "DirectionalSwMap", sub_14179cad0);
}
