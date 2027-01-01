// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 143255ee8 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_143255ee8[];
extern "C" void sub_1417a51c0();

extern "C" void sub_1400b4dd0() {
    static_object::String(DAT_143255ee8, "DirectionalSwMap", sub_1417a51c0);
}
