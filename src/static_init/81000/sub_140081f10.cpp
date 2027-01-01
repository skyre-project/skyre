// name: FixedString_Location_Init  // src: EXE (constructs the BSFixedString at 1431e91b0 from "Location")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e91b0[];
extern "C" void sub_14178b080();

extern "C" void sub_140081f10() {
    static_object::String(kPackageDataLocationTypeName, "Location", sub_14178b080);
}
