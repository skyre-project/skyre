// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143259858 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259858[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_1417ae5a0();

extern "C" void sub_1400c55d0() {
    static_object::String(DAT_143259858, str_Food, sub_1417ae5a0);
}
