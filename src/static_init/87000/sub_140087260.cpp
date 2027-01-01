// name: StaticInit_BSTArray_1431eca78  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178cef0 for exit; used by BGSDecalNode::FindAndTransferHandle sub_1404a9be0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca78[];
extern "C" void sub_14178cef0();

extern "C" void sub_140087260() {
    static_object::Array(g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator, sub_14178cef0);
}
