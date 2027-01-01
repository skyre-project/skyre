// name: StaticInit_AtExit_RandomDialogueFunctor_Object_1420b70b0  // src: GUESS (confidence: medium) (only registers sub_14179a2a0 for exit, which cleans up; the global at 1420b70b0; used by `anonymous namespace'::RandomDialogueFunctor::operator() sub_14071ccf0)
#include "static_object.h"

extern "C" void sub_14179a2a0();

extern "C" void sub_1400a3890() {
    crt_atexit(sub_14179a2a0);
}
