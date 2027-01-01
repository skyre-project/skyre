// name: FixedString_StartStaminaBlinking_Init  // src: EXE (constructs the BSFixedString at 143256748 from "StartStaminaBlinking")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256748[];
extern "C" void sub_1417a6710();

extern "C" void sub_1400b7e70() {
    static_object::String(g_strStartStaminaBlinking, "StartStaminaBlinking", sub_1417a6710);
}
