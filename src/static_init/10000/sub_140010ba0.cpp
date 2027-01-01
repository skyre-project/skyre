// name: FixedString_LOOKUP_FAILED_Init  // src: EXE (constructs the BSFixedString at 1421a3e98 from "LOOKUP FAILED!")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1421a3e98[];
extern "C" void BSFixedString_Release_On_ErrorStringC();

extern "C" void sub_140010ba0() {
    static_object::String(ErrorStringC, "LOOKUP FAILED!", BSFixedString_Release_On_ErrorStringC);
}
