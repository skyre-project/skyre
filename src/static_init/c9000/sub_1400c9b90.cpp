// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 14325a560 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_14325a560[];
extern "C" void sub_1417afda0();

extern "C" void sub_1400c9b90() {
    static_object::String(DAT_14325a560, "AccumLight", sub_1417afda0);
}
