// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 14333afa8 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_14333afa8[];
extern "C" char desc_1417f0d48[];
extern "C" void sub_1417b55b0();

extern "C" void sub_1400efd60() {
    static_object::String(DAT_14333afa8, desc_1417f0d48, sub_1417b55b0);
}
