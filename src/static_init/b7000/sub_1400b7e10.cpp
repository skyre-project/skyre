// name: FixedString_FlashShoutMeter_Init  // src: EXE (constructs the BSFixedString at 143256738 from "FlashShoutMeter")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256738[];
extern "C" void sub_1417a66f0();

extern "C" void sub_1400b7e10() {
    static_object::String(g_strFlashShoutMeter, "FlashShoutMeter", sub_1417a66f0);
}
