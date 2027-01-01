// name: FixedString_StartMagickaBlinking_Init  // src: EXE (constructs the BSFixedString at 143256740 from "StartMagickaBlinking")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256740[];
extern "C" void sub_1417a66d0();

extern "C" void sub_1400b7db0() {
    static_object::String(g_strStartMagickaBlinking, "StartMagickaBlinking", sub_1417a66d0);
}
