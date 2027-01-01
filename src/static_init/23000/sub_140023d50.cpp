// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1431e0c38 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1431e0c38[];
extern "C" void sub_14174e140();

extern "C" void sub_140023d50() {
    static_object::String(DAT_1431e0c38, "DirectionalSwMap", sub_14174e140);
}
