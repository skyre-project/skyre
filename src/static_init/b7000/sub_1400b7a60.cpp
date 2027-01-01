// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143256660 from "~Keys")
#include "static_object.h"

extern "C" char DAT_143256660[];
extern "C" void sub_1417a6550();

extern "C" void sub_1400b7a60() {
    static_object::String(DAT_143256660, "~Keys", sub_1417a6550);
}
