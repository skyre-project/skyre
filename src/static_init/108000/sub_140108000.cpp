// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143486858 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_143486858[];
extern "C" char desc_1417f0d68[];
extern "C" void sub_1417c6100();

extern "C" void sub_140108000() {
    static_object::String(DAT_143486858, desc_1417f0d68, sub_1417c6100);
}
