// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1433d5700 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_1433d5700[];
extern "C" char desc_1417f0d48[];
extern "C" void sub_1417c2070();

extern "C" void sub_140101620() {
    static_object::String(DAT_1433d5700, desc_1417f0d48, sub_1417c2070);
}
