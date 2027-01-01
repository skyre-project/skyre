// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143242580 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_143242580[];
extern "C" void sub_141797880();

extern "C" void sub_14009fdc0() {
    static_object::String(DAT_143242580, "WaitOnUIUD", sub_141797880);
}
