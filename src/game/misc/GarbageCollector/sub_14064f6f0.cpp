// name: GarbageCollector::DeleteLastPendingObject  // src: GUESS (confidence: medium) (pops last array element, unregisters it from data handler, calls virtual Destroy, returns bool)
// sub_14064f6f0 -- pops the last object pointer off the BSTArray at +0x20 (data +0x20, capacity +0x28, size +0x30):
// removes the slot (BSTArrayBase::RemoveRange-style sub_140ce0980), unregisters the object from DAT_14219ded8
// (sub_1401b6ea0), deletes it via its virtual scalar-deleting dtor and, once the array is empty, shrinks the
// storage through a stack BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> (sub_140ce0c10, growth 0x32, elem 8).
// Returns true if an element was popped.
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names

namespace {
// Struct_14064f6f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064f6f0_self {
    unsigned char _pad_0[0x20];
    unsigned char forms[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int formCount;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064f6f0_self) == 0x34, "Struct_14064f6f0_self layout");
}
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
struct TESDataHandler;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void BSTArrayBase_MoveItems(void* sizeField, void* data, unsigned index, unsigned count, int a5, int elemSize);  // 140ce0980
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* sizeField, void* functor, unsigned int capacity, unsigned int growBy, int elemSize);  // 140ce0c10

namespace {
struct Deletable {
    virtual void Destroy(bool freeMem) = 0;
};
struct HeapArray {
    void** data;                        // +0x00
    unsigned capacity;                  // +0x08
};
struct AllocFunctor {
    void* vtbl;
    HeapArray* array;
    AllocFunctor(HeapArray* a) : vtbl(vtbl_1417e16e8), array(a) {}
    ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};
}  // namespace

extern "C" int sub_14064f6f0(Struct_14064f6f0_self* self /* src: GUESS (high) (object owning the pending-object array at +0x20) */) {
    unsigned* size = &self->formCount;  // src: GUESS (high) (array size field at +0x30)
    unsigned n = *size;  // src: GUESS (medium) (current element count)
    if (n == 0)
        return false;
    HeapArray* arr = (HeapArray*)&self->forms;  // src: GUESS (high) (array header at +0x20)
    void** data = arr->data;  // src: GUESS (high) (element storage)
    Deletable* obj = (Deletable*)data[n - 1];  // src: GUESS (medium) (last element popped)
    BSTArrayBase_MoveItems(size, data, n - 1, n, 0, 8);
    --*size;
    g_pTESDataHandler->ReleaseForm((TESForm*)obj);
    if (obj)
        obj->Destroy(true);
    if (*size == 0) {
        AllocFunctor f(arr);  // src: GUESS (medium) (stack allocator functor for shrink)
        BSTArrayBase_SetAllocSize(size, &f, arr->capacity, 0x32, 8);
    }
    return true;
}
