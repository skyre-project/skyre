// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 14325a710 from "~Books")
#include "static_object.h"

extern "C" char DAT_14325a710[];
extern "C" char desc_141817338[];
extern "C" void sub_1417b03e0();

extern "C" void sub_1400caad0() {
    static_object::String(DAT_14325a710, desc_141817338, sub_1417b03e0);
}
