// name: FixedString_Gender_Init  // src: EXE (constructs the BSFixedString at 1431e0578 from "Gender")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0578;
extern "C" const char DAT_14185d424[];
extern "C" void BSFixedString_Release_On_4ba50();

extern "C" void sub_14001fb70() {
    static_object::StringNoexcept(&GenderSubTag, str_Gender, BSFixedString_Release_On_4ba50);
}
