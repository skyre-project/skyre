// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1432598c0 from "~Keys")
#include "static_object.h"

extern "C" char DAT_1432598c0[];
extern "C" void sub_1417ae540();

extern "C" void sub_1400c54b0() {
    static_object::String(DAT_1432598c0, "~Keys", sub_1417ae540);
}
