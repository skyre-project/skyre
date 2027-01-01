// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (constructs global at 0x143259b60 via BSFixedString ctor, registers atexit teardown)
#include "static_object.h"

extern "C" char DAT_143259b60[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ae6d0();

extern "C" void sub_1400c59f0() {
    static_object::StringNoexcept(DAT_143259b60, desc_141b58020, sub_1417ae6d0);
}
