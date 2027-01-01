// name: FixedString_Bool_Init  // src: EXE (constructs the BSFixedString at 1431e91a0 from "Bool")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e91a0[];
extern "C" char DAT_1418c5008[];
extern "C" void sub_14178b050();

extern "C" void sub_140081e80() {
    static_object::String(kPackageDataBoolTypeName, str_Bool, sub_14178b050);
}
