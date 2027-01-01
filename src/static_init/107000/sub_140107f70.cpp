// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1434867c0 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_1434867c0[];
extern "C" char desc_1417f0c18[];
extern "C" void sub_1417c60d0();

extern "C" void sub_140107f70() {
    static_object::String(DAT_1434867c0, desc_1417f0c18, sub_1417c60d0);
}
