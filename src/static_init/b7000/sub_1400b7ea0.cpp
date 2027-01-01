// name: FixedString_FadeOutStamina_Init  // src: EXE (constructs the BSFixedString at 143256750 from "FadeOutStamina")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256750[];
extern "C" void sub_1417a6720();

extern "C" void sub_1400b7ea0() {
    static_object::String(g_strFadeOutStamina, "FadeOutStamina", sub_1417a6720);
}
