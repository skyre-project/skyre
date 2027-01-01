// name: StaticInit_TaskQueueInterface_BSTArray_143242668  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141797be0 for exit; used by TaskQueueInterface::QueueUpdateNiObject sub_140667c60)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143242668[];
extern "C" void sub_141797be0();

extern "C" void sub_1400a0430() {
    static_object::Array(g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator, sub_141797be0);
}
