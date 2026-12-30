// name: hkMap<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>::insert  // src: FO4_PDB (order: between 140c671c0 and 140c67630; same size, bytes alike, no other candidate close; FO4 size 48, here 48)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c67250: copies two 16-byte values to stack temps and forwards them with DAT_1420bce08 to sub_140c67350.
#include <windows.h>
#include "global_names.h"  // global names

struct alignas(16) V128_c67250 {
    unsigned long long lo, hi;
};

extern "C" void hkMapBase_hkDataObject_Handle_hkDataObject_Handle_insert_67350(long long, void*, void*, void*);  // 140c67350
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c67250(long long table /* src: GUESS (medium) */, V128_c67250* key /* src: GUESS (medium) */, V128_c67250* value /* src: GUESS (medium) */) {
    V128_c67250 valueCopy = *value;
    V128_c67250 keyCopy = *key;
    hkMapBase_hkDataObject_Handle_hkDataObject_Handle_insert_67350(table, hkContainerHeapAllocator_s_alloc, &keyCopy, &valueCopy);
}
