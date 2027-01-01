// name: InitFileScopeStatics  // src: GUESS (confidence: medium) (runs two file-scope ctors on fixed globals, then atexit-registers their dtor stub)
#include "static_object.h"

extern "C" char DAT_143204218[];
extern "C" void sub_14178fa70();

extern "C" void sub_14008d610() {
    static_object::Array(DAT_143204218, sub_14178fa70);
}
