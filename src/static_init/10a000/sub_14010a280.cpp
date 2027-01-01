// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143698e10 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143698e10[];
extern "C" char desc_1417f0c88[];
extern "C" void sub_1417c7090();

extern "C" void sub_14010a280() {
    static_object::String(DAT_143698e10, desc_1417f0c88, sub_1417c7090);
}
