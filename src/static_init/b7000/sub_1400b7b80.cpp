// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1432565f8 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432565f8[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_1417a65b0();

extern "C" void sub_1400b7b80() {
    static_object::String(DAT_1432565f8, str_Food, sub_1417a65b0);
}
