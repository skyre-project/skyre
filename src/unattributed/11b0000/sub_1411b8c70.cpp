// name: BSTArray<BSNavmeshInfo const*,BSScrapArrayAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<BSNavmeshInfo const * __ptr64,BSScrapArrayAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree; FO4 size 139, here 113)
#include "bst_array.h"

extern "C" bool sub_1411b8c70(bst_array::ScrapArray<void*>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
