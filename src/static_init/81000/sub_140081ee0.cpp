// name: FixedString_Int_Init  // src: EXE (constructs the BSFixedString at 1431e91a8 from "Int")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e91a8[];
extern "C" char DAT_14184574c[];
extern "C" void sub_14178b070();

extern "C" void sub_140081ee0() {
    static_object::String(kPackageDataIntTypeName, str_Int, sub_14178b070);
}
