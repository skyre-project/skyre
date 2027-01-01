// name: FixedString_UIQuestComplete_Init  // src: EXE (constructs the BSFixedString at 143256760 from "UIQuestComplete")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256760[];
extern "C" void sub_1417a69c0();

extern "C" void sub_1400b82e0() {
    static_object::String(g_strUIQuestComplete, "UIQuestComplete", sub_1417a69c0);
}
