// name: FixedString_native_Init  // src: EXE (constructs the BSFixedString at 1433d3a18 from "<native>")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a18[];
extern "C" char str_141b268d0[];
extern "C" void sub_1417c07a0();

extern "C" void sub_1400fe4c0() {
    static_object::StringNoexcept(DAT_1433d3a18, str_native, sub_1417c07a0);
}
