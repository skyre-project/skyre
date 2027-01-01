// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143242738 from "~Keys")
#include "static_object.h"

extern "C" char DAT_143242738[];
extern "C" void sub_141798100();

extern "C" void sub_1400a0ab0() {
    static_object::String(DAT_143242738, "~Keys", sub_141798100);
}
