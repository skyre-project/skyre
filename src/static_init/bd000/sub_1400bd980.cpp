// name: FixedString_SkillMenuTransition_Init  // src: EXE (constructs the BSFixedString at 143258a10 from "SkillMenuTransition")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258a10[];
extern "C" void sub_1417a9b10();

extern "C" void sub_1400bd980() {
    static_object::StringNoexcept(g_strSkillMenuTransition, "SkillMenuTransition", sub_1417a9b10);
}
