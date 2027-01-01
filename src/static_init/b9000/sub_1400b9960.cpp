// name: FixedString_font_Init  // src: EXE (constructs the BSFixedString at 143257fb8 from "</font>")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257fb8[];
extern "C" void sub_1417a74b0();

extern "C" void sub_1400b9960() {
    static_object::StringNoexcept(g_strFont, "</font>", sub_1417a74b0);
}
