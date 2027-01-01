// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1433d5710 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_1433d5710[];
extern "C" char desc_1417f0d68[];
extern "C" void sub_1417c1db0();

extern "C" void sub_140100de0() {
    static_object::String(DAT_1433d5710, desc_1417f0d68, sub_1417c1db0);
}
