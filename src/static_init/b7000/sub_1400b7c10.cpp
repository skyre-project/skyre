// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143256618 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256618[];
extern "C" char DAT_1418172cc[];
extern "C" void sub_1417a65e0();

extern "C" void sub_1400b7c10() {
    static_object::String(DAT_143256618, str_Misc, sub_1417a65e0);
}
