// name: StaticInit_ConstructGlobalPair  // src: GUESS (confidence: medium) (constructs two adjacent globals via sub_140ce0cb0/sub_140ce0970, then one atexitdtor_14179d500)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143245568[];
extern "C" void sub_14179d500();

extern "C" void sub_1400a7a80() {
    static_object::Array(g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator, sub_14179d500);
}
