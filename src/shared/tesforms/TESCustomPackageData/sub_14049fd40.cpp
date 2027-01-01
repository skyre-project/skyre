// name: BSTArray<BGSPackageDataNameMap::NameMapData,BSTArrayHeapAllocator>::~BSTArray<BGSPackageDataNameMap::NameMapData,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 14049f9a0 and 14049fdc0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 99, here 127)
#include "bst_array_clear_dtor.h"

extern "C" void BSFixedString_Release(void* item);  // 140eb1100

extern "C" void sub_14049fd40(bst_destroy::HeapArray<bst_destroy::Item<0x10, BSFixedString_Release>>* array) noexcept {
    array->~HeapArray();
}
