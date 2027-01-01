// name: StaticInit_AtExit_ReleasePooledNodeRef_1431fd0a0  // src: GUESS (confidence: high) (only registers sub_14178e2b0 for exit, which calls ReleasePooledNodeRef; the global at 1431fd0a0; used by BGSBtrDB::DBTraits::ArgsType::WaitForTextures sub_140510400)
#include "static_object.h"

extern "C" void sub_14178e2b0();

extern "C" void sub_14008aaa0() {
    crt_atexit(sub_14178e2b0);
}
