// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (constructs a global BSFixedString from a descriptor, then registers its destructor with atexit)
#include "static_object.h"

extern "C" char DAT_143230558[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417966d0();

extern "C" void sub_14009db20() {
    static_object::StringNoexcept(DAT_143230558, desc_141b58020, sub_1417966d0);
}
