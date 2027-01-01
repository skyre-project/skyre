// name: FixedString_Pronoun_Init  // src: EXE (constructs the BSFixedString at 1431e0548 from "Pronoun")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0548;
extern "C" const char DAT_14185d2b0[];
extern "C" void BSFixedString_Release_On_PronounSubTag();

extern "C" void sub_14001fd00() {
    static_object::StringNoexcept(&PronounSubTag, str_Pronoun, BSFixedString_Release_On_PronounSubTag);
}
