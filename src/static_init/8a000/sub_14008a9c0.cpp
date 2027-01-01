// name: StaticInit_AtExit_BGSDistantTreeBlock_Object_1431f4e08  // src: GUESS (confidence: medium) (only registers sub_14178e210 for exit, which hands it to sub_14178e23f; the global at 1431f4e08; used by BGSDistantTreeBlock::Attach sub_14050b2b0)
#include "static_object.h"

extern "C" void sub_14178e210();

extern "C" void sub_14008a9c0() {
    crt_atexit(sub_14178e210);
}
