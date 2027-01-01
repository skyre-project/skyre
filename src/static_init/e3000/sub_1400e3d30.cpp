// name: FixedString_XAudio2_Init  // src: EXE (constructs the BSFixedString at 143273af0 from "XAudio2")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143273af0[];
extern "C" void sub_1417b0f10();

extern "C" void sub_1400e3d30() {
    static_object::StringNoexcept(g_strXAudio2, "XAudio2", sub_1417b0f10);
}
