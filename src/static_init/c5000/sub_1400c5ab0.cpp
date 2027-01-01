// name: StaticInit_BSFixedString_143259b78  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ae700; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143259b78[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ae700();

extern "C" void sub_1400c5ab0() {
    static_object::StringNoexcept(DAT_143259b78, desc_141b58020, sub_1417ae700);
}
