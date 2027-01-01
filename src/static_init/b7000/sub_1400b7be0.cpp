// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143256610 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256610[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_1417a65d0();

extern "C" void sub_1400b7be0() {
    static_object::String(DAT_143256610, str_Keys, sub_1417a65d0);
}
