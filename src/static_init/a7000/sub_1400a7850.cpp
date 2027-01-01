// name: StaticInit_ProcessLists_BSTArray_143245540  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14179d400 for exit; used by FullObj::~FullObj sub_14077a3d0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143245540[];
extern "C" void sub_14179d400();

extern "C" void sub_1400a7850() {
    static_object::ReservedArray(g_ProcessLists_RunActorUpdates_data, 128, 0x10, sub_14179d400);
}
