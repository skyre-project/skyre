// name: FixedString_font_Init  // src: EXE (constructs the BSFixedString at 1432581a0 from "</font>")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581a0[];
extern "C" const char str_1419783a0[];
extern "C" void sub_1417a81a0();

extern "C" void sub_1400bb1c0() {
    static_object::StringNoexcept(g_strFont_2, str_font, sub_1417a81a0);
}
