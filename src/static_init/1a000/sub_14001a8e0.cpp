// name: StaticInit_AtExit_TESObjectCELL_BSTHashMap_14207bb10  // src: GUESS (confidence: high) (only registers sub_141748b00 for exit, which calls BSTHashMap::Clear; the global at 14207bb10; used by TESObjectCELL::TestObjectAgainstMultibounds sub_1402ca230)
#include "static_object.h"

extern "C" void sub_141748b00();

extern "C" void sub_14001a8e0() {
    crt_atexit(sub_141748b00);
}
