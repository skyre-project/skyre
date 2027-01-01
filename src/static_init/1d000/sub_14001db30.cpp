// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1431dfe20 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1431dfe20[];
extern "C" void sub_14174a7c0();

extern "C" void sub_14001db30() {
    static_object::String(DAT_1431dfe20, "DirectionalSwMap", sub_14174a7c0);
}
