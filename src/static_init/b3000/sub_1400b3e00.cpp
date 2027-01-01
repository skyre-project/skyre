// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143255b98 from "~Keys")
#include "static_object.h"

extern "C" char DAT_143255b98[];
extern "C" void sub_1417a48b0();

extern "C" void sub_1400b3e00() {
    static_object::String(DAT_143255b98, "~Keys", sub_1417a48b0);
}
