// name: FixedString_NumVampirePerks_Init  // src: EXE (constructs the BSFixedString at 1431a5350 from "NumVampirePerks")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5350[];
extern "C" void sub_1417453c0();

extern "C" void sub_140015700() {
    static_object::String(g_strNumVampirePerks, "NumVampirePerks", sub_1417453c0);
}
