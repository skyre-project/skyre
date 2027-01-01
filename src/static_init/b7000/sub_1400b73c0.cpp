// name: FixedString_HKGreatsword_Init  // src: EXE (constructs the BSFixedString at 143256528 from "HKGreatsword")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256528[];
extern "C" void sub_1417a6310();

extern "C" void sub_1400b73c0() {
    static_object::String(g_strHKGreatsword, "HKGreatsword", sub_1417a6310);
}
