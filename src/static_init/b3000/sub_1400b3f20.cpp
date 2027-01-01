// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143255b30 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255b30[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_1417a4910();

extern "C" void sub_1400b3f20() {
    static_object::String(DAT_143255b30, str_Food, sub_1417a4910);
}
