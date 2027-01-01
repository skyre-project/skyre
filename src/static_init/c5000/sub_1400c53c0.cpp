// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143259880 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259880[];
extern "C" char DAT_1418172d4[];
extern "C" void sub_1417ae4f0();

extern "C" void sub_1400c53c0() {
    static_object::String(DAT_143259880, str_All_2, sub_1417ae4f0);
}
