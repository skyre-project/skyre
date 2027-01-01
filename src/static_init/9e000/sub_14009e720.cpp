// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143230618 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_143230618[];
extern "C" void sub_141796fc0();

extern "C" void sub_14009e720() {
    static_object::String(DAT_143230618, "AccumLight", sub_141796fc0);
}
