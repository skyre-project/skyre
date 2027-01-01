// name: StaticInit_BSFaceGenNiNode_BSTArray_1431e76b8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178a140 for exit; used by BSFaceGenNiNode::ReleaseAllNodes sub_14043a3b0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e76b8[];
extern "C" void sub_14178a140();

extern "C" void sub_140080680() {
    static_object::Array(g_pRefObj_8, sub_14178a140);
}
