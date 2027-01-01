// name: StaticInit_BSTArray_143220b48  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141793400 for exit; used by sub_14060f410)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143220b48[];
extern "C" void sub_141793400();

extern "C" void sub_140097f00() {
    static_object::Array(g_BNetLogin_Waiters, sub_141793400);
}
