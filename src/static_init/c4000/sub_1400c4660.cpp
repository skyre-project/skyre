// name: FixedString_uninitialized_Init  // src: EXE (constructs the BSFixedString at 143259068 from "<uninitialized>")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259068[];
extern "C" char desc_14198be68[];
extern "C" void sub_1417ad870();

extern "C" void sub_1400c4660() {
    static_object::StringNoexcept(g_strUninitialized, desc_14198be68, sub_1417ad870);
}
