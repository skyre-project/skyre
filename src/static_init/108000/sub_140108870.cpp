// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 1434867f0 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_1434867f0[];
extern "C" char desc_1417f0c88[];
extern "C" void sub_1417c63d0();

extern "C" void sub_140108870() {
    static_object::String(DAT_1434867f0, desc_1417f0c88, sub_1417c63d0);
}
