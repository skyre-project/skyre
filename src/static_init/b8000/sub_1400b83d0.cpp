// name: FixedString_UIQuestNew_Init  // src: EXE (constructs the BSFixedString at 143256758 from "UIQuestNew")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256758[];
extern "C" void sub_1417a6a10();

extern "C" void sub_1400b83d0() {
    static_object::String(g_strUIQuestNew, "UIQuestNew", sub_1417a6a10);
}
