// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143256458 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256458[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_1417a6340();

extern "C" void sub_1400b7450() {
    static_object::String(DAT_143256458, str_Keys, sub_1417a6340);
}
