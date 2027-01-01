// name: StaticInit_8d2d0  // src: GUESS (confidence: medium) (runs two file-scope object ctors in order, then atexit-registers their dtor stub)
#include "static_object.h"

extern "C" char DAT_143204280[];
extern "C" void sub_14178f9a0();

extern "C" void sub_14008d2d0() {
    static_object::Array(DAT_143204280, sub_14178f9a0);
}
