// name: FixedString_SingleRef_Init  // src: EXE (constructs the BSFixedString at 1431e91d8 from "SingleRef")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e91d8[];
extern "C" void sub_14178b0f0();

extern "C" void sub_1400820c0() {
    static_object::String(kPackageDataRef2TypeName, "SingleRef", sub_14178b0f0);
}
