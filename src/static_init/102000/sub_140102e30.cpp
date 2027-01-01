// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143436198 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_143436198[];
extern "C" char desc_1417f0d68[];
extern "C" void sub_1417c3100();

extern "C" void sub_140102e30() {
    static_object::String(DAT_143436198, desc_1417f0d68, sub_1417c3100);
}
