// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1432044e8 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_1432044e8[];
extern "C" void sub_141790010();

extern "C" void sub_14008fe80() {
    static_object::String(DAT_1432044e8, "WaitOnUIUD", sub_141790010);
}
