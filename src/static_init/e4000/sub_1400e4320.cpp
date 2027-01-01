// name: StaticInit_e4000_BSFixedString  // src: GUESS (confidence: low) (constructs one global via BSFixedString ctor8 with rdata descriptor, then registers atexit dtor)
#include "static_object.h"

extern "C" char DAT_1432764e0[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417b1320();

extern "C" void sub_1400e4320() {
    static_object::String(DAT_1432764e0, desc_141b58020, sub_1417b1320);
}
