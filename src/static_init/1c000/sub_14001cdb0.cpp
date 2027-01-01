// name: StaticInit_BGSSoundDescriptorForm_BSTArray_1431df9d8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14174a1d0 for exit; used by BGSSoundDescriptorForm::InitItemImpl sub_14032a2a0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431df9d8[];
extern "C" void BSTArray_dtor_4a1d0();  // 14174a1d0

extern "C" void sub_14001cdb0() {
    static_object::Array(g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator, BSTArray_dtor_4a1d0);
}
