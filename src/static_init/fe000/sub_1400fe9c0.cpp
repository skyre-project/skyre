// name: FixedString_Int_Init  // src: EXE (constructs the BSFixedString at 1433d3a68 from "Int[]")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char* DAT_1433d3a68;
extern "C" void sub_1417c08e0();

extern "C" void sub_1400fe9c0() {
    static_object::StringNoexcept(&g_strInt_2, "Int[]", sub_1417c08e0);
}
