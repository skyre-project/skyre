// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143244258 from "~Keys")
#include "static_object.h"

extern "C" char DAT_143244258[];
extern "C" void sub_14179a970();

extern "C" void sub_1400a4320() {
    static_object::String(DAT_143244258, "~Keys", sub_14179a970);
}
