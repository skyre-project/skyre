// name: FixedString_empty_stack_Init  // src: EXE (constructs the BSFixedString at 1433d3818 from "<empty stack>")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3818[];
extern "C" char desc_141b23b00[];
extern "C" void sub_1417c0590();

extern "C" void sub_1400fe000() {
    static_object::String(g_strEmptyStack, desc_141b23b00, sub_1417c0590);
}
