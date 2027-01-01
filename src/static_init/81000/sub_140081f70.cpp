// name: FixedString_Ref_Init  // src: EXE (constructs the BSFixedString at 1431e9190 from "Ref")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e9190[];
extern "C" char DAT_141858358[];
extern "C" void sub_14178b0a0();

extern "C" void sub_140081f70() {
    static_object::String(kPackageDataRefTypeName, str_Ref, sub_14178b0a0);
}
