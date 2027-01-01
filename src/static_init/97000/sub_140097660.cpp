// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1432208e0 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1432208e0[];
extern "C" void sub_141793120();

extern "C" void sub_140097660() {
    static_object::String(DAT_1432208e0, "DirectionalSwMap", sub_141793120);
}
