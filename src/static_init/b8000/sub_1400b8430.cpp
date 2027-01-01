// name: FixedString_UIQuestUpdate_Init  // src: EXE (constructs the BSFixedString at 143256768 from "UIQuestUpdate")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256768[];
extern "C" void sub_1417a6a30();

extern "C" void sub_1400b8430() {
    static_object::String(g_strUIQuestUpdate, "UIQuestUpdate", sub_1417a6a30);
}
