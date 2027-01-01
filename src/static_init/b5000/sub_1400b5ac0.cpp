// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143256108 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256108[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_1417a57b0();

extern "C" void sub_1400b5ac0() {
    static_object::String(DAT_143256108, str_Keys, sub_1417a57b0);
}
