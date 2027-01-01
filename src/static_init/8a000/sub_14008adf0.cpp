// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143203400 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_143203400[];
extern "C" void sub_14178e5d0();

extern "C" void sub_14008adf0() {
    static_object::String(DAT_143203400, "AccumLight", sub_14178e5d0);
}
