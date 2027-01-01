// name: FixedString_bad_type_Init  // src: EXE (constructs the BSFixedString at 1433d3a40 from "<bad type>")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a40[];
extern "C" void BSFixedString_Release_On_c0880();

extern "C" void sub_1400fe840() {
    static_object::StringNoexcept(g_strBadType, "<bad type>", BSFixedString_Release_On_c0880);
}
