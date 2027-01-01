// name: FixedString_Bool_Init  // src: EXE (constructs the BSFixedString at 1433d3a88 from "Bool[]")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1433d3a88;
extern "C" void sub_1417c0890();

extern "C" void sub_1400fe880() {
    static_object::StringNoexcept(&g_strBool_2, "Bool[]", sub_1417c0890);
}
