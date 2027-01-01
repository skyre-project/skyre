// name: StaticInit_AtExit_BSSimpleList_ClearNodes_1431df118  // src: GUESS (confidence: high) (only registers sub_141748780 for exit, which calls BSSimpleList_ClearNodes; the global at 1431df118; no other use in our code)
#include "static_object.h"

extern "C" void sub_141748780();

extern "C" void sub_14001a480() {
    crt_atexit(sub_141748780);
}
