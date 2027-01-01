// name: FixedString_NumWerewolfPerks_Init  // src: EXE (constructs the BSFixedString at 1431a5358 from "NumWerewolfPerks")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5358[];
extern "C" void sub_1417453d0();

extern "C" void sub_140015730() {
    static_object::String(g_strNumWerewolfPerks, "NumWerewolfPerks", sub_1417453d0);
}
