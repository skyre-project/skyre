// name: FixedString_Float_Init  // src: EXE (constructs the BSFixedString at 1431e9198 from "Float")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e9198[];
extern "C" void sub_14178b060();

extern "C" void sub_140081eb0() {
    static_object::String(kPackageDataFloatTypeName, "Float", sub_14178b060);
}
