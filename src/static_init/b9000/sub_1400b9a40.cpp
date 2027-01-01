// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143257f38 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257f38[];
extern "C" char DAT_1418172c4[];
extern "C" void BSFixedString_Release_On_a74f0();

extern "C" void sub_1400b9a40() {
    static_object::String(DAT_143257f38, str_Keys, BSFixedString_Release_On_a74f0);
}
