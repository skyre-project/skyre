// name: StaticInit_8d690  // src: GUESS (confidence: low) (compiler-generated thunk; constructs two file-scope objects, then atexit-registers their destructor)
#include "static_object.h"

extern "C" char DAT_143204260[];
extern "C" void sub_14178fa90();

extern "C" void sub_14008d690() {
    static_object::Array(DAT_143204260, sub_14178fa90);
}
