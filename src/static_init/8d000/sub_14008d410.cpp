// name: _GLOBAL__sub_I_StaticObjects  // src: GUESS (confidence: medium) (Runs two file-scope object constructors in sequence, then registers their destructor via atexit; a c)
#include "static_object.h"

extern "C" char DAT_1432041d0[];
extern "C" void sub_14178f9f0();

extern "C" void sub_14008d410() {
    static_object::Array(DAT_1432041d0, sub_14178f9f0);
}
