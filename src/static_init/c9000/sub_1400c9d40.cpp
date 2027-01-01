// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 14325a550 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_14325a550[];
extern "C" void sub_1417afe30();

extern "C" void sub_1400c9d40() {
    static_object::String(DAT_14325a550, "DirectionalSwMap", sub_1417afe30);
}
