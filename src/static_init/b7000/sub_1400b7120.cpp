// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1432564a8 from "~Keys")
#include "static_object.h"

extern "C" char DAT_1432564a8[];
extern "C" void sub_1417a6230();

extern "C" void sub_1400b7120() {
    static_object::String(DAT_1432564a8, "~Keys", sub_1417a6230);
}
