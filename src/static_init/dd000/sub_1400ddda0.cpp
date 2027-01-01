// name: FixedString_NoMoreVariables_Init  // src: EXE (constructs the BSFixedString at 14326fb48 from "$-NoMoreVariables-$")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fb48[];
extern "C" char DAT_141a06368[];
extern "C" void sub_1417b0710();

extern "C" void sub_1400ddda0() {
    static_object::StringNoexcept(g_strNoMoreVariables, str_NoMoreVariables, sub_1417b0710);
}
