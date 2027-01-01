// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 1431eca68 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca68[];
extern "C" const char DAT_1418368d8[];
extern "C" void sub_14178cee0();

extern "C" void sub_140087220() {
    static_object::StringNoexcept(DAT_1431eca68, str_conditional, sub_14178cee0);
}
