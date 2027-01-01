// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143256030 from "self")
#include "static_object.h"

extern "C" char DAT_143256030[];
extern "C" void sub_1417a50f0();

extern "C" void sub_1400b4b40() {
    static_object::StringNoexcept(DAT_143256030, "self", sub_1417a50f0);
}
