// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143255b48 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255b48[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_1417a4930();

extern "C" void sub_1400b3f80() {
    static_object::String(DAT_143255b48, str_Keys, sub_1417a4930);
}
