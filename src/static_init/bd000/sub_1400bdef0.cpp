// name: FixedString_Speech_Init  // src: EXE (constructs the BSFixedString at 1432586b8 from "Speech")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586b8[];
extern "C" void BSFixedString_Release_On_a9ca0();

extern "C" void sub_1400bdef0() {
    static_object::String(g_strSpeech, "Speech", BSFixedString_Release_On_a9ca0);
}
