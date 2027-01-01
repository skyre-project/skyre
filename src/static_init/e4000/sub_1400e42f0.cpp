// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global, then registers atexit dtor for it)
#include "static_object.h"

extern "C" char DAT_1432764d8[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417b1310();

extern "C" void sub_1400e42f0() {
    static_object::String(DAT_1432764d8, desc_141b58020, sub_1417b1310);
}
