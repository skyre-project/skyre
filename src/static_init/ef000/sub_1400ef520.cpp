// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 14333afb8 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_14333afb8[];
extern "C" char desc_1417f0d68[];
extern "C" void sub_1417b52f0();

extern "C" void sub_1400ef520() {
    static_object::String(DAT_14333afb8, desc_1417f0d68, sub_1417b52f0);
}
