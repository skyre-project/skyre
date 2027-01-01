// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431dfc68 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfc68[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_14174a620();

extern "C" void sub_14001d650() {
    static_object::String(DAT_1431dfc68, str_Food, sub_14174a620);
}
