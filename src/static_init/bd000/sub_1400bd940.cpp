// name: FixedString_SkillMenuIdle_Init  // src: EXE (constructs the BSFixedString at 143258a18 from "SkillMenuIdle")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258a18[];
extern "C" void sub_1417a9b00();

extern "C" void sub_1400bd940() {
    static_object::StringNoexcept(g_strSkillMenuIdle, "SkillMenuIdle", sub_1417a9b00);
}
