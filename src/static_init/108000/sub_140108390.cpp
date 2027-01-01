// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143486808 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143486808[];
extern "C" char desc_1417f0cc0[];
extern "C" void sub_1417c6230();

extern "C" void sub_140108390() {
    static_object::String(DAT_143486808, desc_1417f0cc0, sub_1417c6230);
}
