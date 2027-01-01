// name: FixedString_empty_stack_Init  // src: EXE (constructs the BSFixedString at 1433d38e0 from "<empty stack>")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d38e0[];
extern "C" char desc_141b23b00[];
extern "C" void sub_1417c0660();

extern "C" void sub_1400fe1b0() {
    static_object::String(g_strEmptyStack_2, desc_141b23b00, sub_1417c0660);
}
