// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431dfc80 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfc80[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_14174a640();

extern "C" void sub_14001d6b0() {
    static_object::String(DAT_1431dfc80, str_Keys, sub_14174a640);
}
