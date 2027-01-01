// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143256440 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256440[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_1417a62e0();

extern "C" void sub_1400b7330() {
    static_object::String(DAT_143256440, str_Food, sub_1417a62e0);
}
