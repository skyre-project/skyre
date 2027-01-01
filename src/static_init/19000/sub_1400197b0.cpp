// name: StaticInit_AtExit_BSScatterTable_BSTHashMap_14207b690  // src: GUESS (confidence: high) (only registers sub_141747df0 for exit, which calls BSTHashMap::Clear; the global at 14207b690; used by BSScatterTable::RemoveKey sub_14029b390)
#include "static_object.h"

extern "C" void sub_141747df0();

extern "C" void sub_1400197b0() {
    crt_atexit(sub_141747df0);
}
