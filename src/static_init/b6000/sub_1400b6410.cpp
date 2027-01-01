// name: StaticInit_BSFixedString_EmptyString  // src: GUESS (confidence: medium) (constructs global from "" via BSFixedString ctor, then atexit-registers its dtor)
#include "static_object.h"

extern "C" char DAT_143256350[];
extern "C" void sub_1417a5d10();

extern "C" void sub_1400b6410() {
    static_object::StringNoexcept(DAT_143256350, "", sub_1417a5d10);
}
