// name: InitFileScopeStatics  // src: GUESS (confidence: medium) (calls two object constructors on file-scope globals, then registers a single atexit destructor)
#include "static_object.h"

extern "C" char DAT_143204230[];
extern "C" void sub_14178fa60();

extern "C" void sub_14008d5d0() {
    static_object::Array(DAT_143204230, sub_14178fa60);
}
