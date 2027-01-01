// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143259870 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259870[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_1417ae5c0();

extern "C" void sub_1400c5630() {
    static_object::String(DAT_143259870, str_Keys, sub_1417ae5c0);
}
