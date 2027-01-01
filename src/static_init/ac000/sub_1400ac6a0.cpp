// name: FixedString_m_errorOutTranslation_Init  // src: EXE (constructs the BSFixedString at 1432528f8 from "m_errorOutTranslation")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432528f8[];
extern "C" void sub_1417a0650();

extern "C" void sub_1400ac6a0() {
    static_object::StringNoexcept(g_strMErrorOutTranslation, "m_errorOutTranslation", sub_1417a0650);
}
