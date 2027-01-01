// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431e0508 from "~Keys")
#include "static_object.h"

extern "C" char DAT_1431e0508[];
extern "C" void sub_14174c3a0();

extern "C" void sub_140020b00() {
    static_object::String(DAT_1431e0508, "~Keys", sub_14174c3a0);
}
