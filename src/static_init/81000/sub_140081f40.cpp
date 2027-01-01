// name: FixedString_LocWrapper_Init  // src: EXE (constructs the BSFixedString at 1431e91c0 from "LocWrapper")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e91c0[];
extern "C" void sub_14178b090();

extern "C" void sub_140081f40() {
    static_object::String(kPackageDataLocationWrapperTypeName, "LocWrapper", sub_14178b090);
}
