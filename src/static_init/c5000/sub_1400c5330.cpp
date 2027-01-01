// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143259830 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259830[];
extern "C" char DAT_141817284[];
extern "C" void sub_1417ae4c0();

extern "C" void sub_1400c5330() {
    static_object::String(DAT_143259830, str_All, sub_1417ae4c0);
}
