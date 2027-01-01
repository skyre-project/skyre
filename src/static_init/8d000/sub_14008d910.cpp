// name: StaticInitializer_ConstructGlobals  // src: GUESS (confidence: medium) (constructs two file-scope objects in sequence, then atexit-registers their destructor stub)
#include "static_object.h"

extern "C" char DAT_143204390[];
extern "C" void sub_14178fb30();

extern "C" void sub_14008d910() {
    static_object::Array(DAT_143204390, sub_14178fb30);
}
