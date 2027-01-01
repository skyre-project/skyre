// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 14325a5e8 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_14325a5e8[];
extern "C" void sub_1417b0090();

extern "C" void sub_1400ca460() {
    static_object::String(DAT_14325a5e8, "WaitOnUIUD", sub_1417b0090);
}
