// name: FixedString_IsAttacking_Init  // src: EXE (constructs the BSFixedString at 143252908 from "IsAttacking")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143252908[];
extern "C" void sub_1417a0670();

extern "C" void sub_1400ac720() {
    static_object::StringNoexcept(g_strIsAttacking, "IsAttacking", sub_1417a0670);
}
