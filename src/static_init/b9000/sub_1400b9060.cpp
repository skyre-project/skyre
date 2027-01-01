// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143257d48 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d48[];
extern "C" char DAT_1418172c4[];
extern "C" void BSFixedString_Release_On_a70c0();

extern "C" void sub_1400b9060() {
    static_object::String(g_strKeys, str_Keys, BSFixedString_Release_On_a70c0);
}
