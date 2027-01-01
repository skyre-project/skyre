// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431e04a0 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e04a0[];
extern "C" char DAT_1418172a8[];
extern "C" void sub_14174c400();

extern "C" void sub_140020c20() {
    static_object::String(DAT_1431e04a0, str_Food, sub_14174c400);
}
