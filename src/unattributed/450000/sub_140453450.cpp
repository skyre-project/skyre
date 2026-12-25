// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (order: between 140453370 and 1404534e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 173, here 133)
// sub_140453450: array append-slot helper; allocates via BSTArrayHeapAllocator functor, then calls sub_1404529c0 on success.
#include "types/_nested.h"
#include "types/Struct_1404529c0.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ObjectListItem;

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" long long BSTArray_ConstructItems(void* self, unsigned int idx, unsigned int n, const ObjectListItem* item);
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    ~AllocFunctor() {}
};
}

extern "C" bool sub_140453450(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1404529c0* item /* src: GUESS (low) */) {
    AllocFunctor f;  // src: GUESS (medium) allocator functor passed to InsertSlot
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = arr;
    // arr+0x10 holds the count, arr+8 the capacity, *arr the data pointer
    bool ok /* src: GUESS (medium) */ = BSTArrayBase_InsertUninitialized(&arr->size, &f, arr->data, arr->capacity, index, 0x30);
    if (ok)
        BSTArray_ConstructItems(arr, index, 1, (const ObjectListItem*)item);  // ObjectListItem::CopyConstructRange: fills the new slot
    return ok;  // src: GUESS (low)
}
