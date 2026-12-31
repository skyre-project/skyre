// name: BSTArray_Entry::push_back  // src: GUESS (confidence: high) (reserves a slot via BSTArrayBase::ReserveSlot then copy-constructs Entry into it)
// sub_14127a730: BSTArray<CollectionItem>::push_back. Returns the index of the new item.
#include <new>
#include "bs_user_collection.h"

using usercontent::CollectionItem;

extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" ContentData* BSPlatform_ContentId_ContentId_Copy(ContentData* self, const ContentData* other) throw(...);  // 140584b00: copy constructor

namespace {
struct AllocatorFunctor {
    void* vtbl;
    void* allocator;
    __forceinline explicit AllocatorFunctor(void* array) : vtbl(vtbl_1417e16e8), allocator(array) {}
    __forceinline ~AllocatorFunctor() { vtbl = vtbl_1417e1408; }
};
}  // namespace
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, AllocatorFunctor* functor, unsigned capacity, unsigned itemSize) throw(...);  // 140ce0a20

namespace {
__forceinline unsigned AddUninitialized(BSTArray<CollectionItem>* array) {
    AllocatorFunctor functor(array);
    return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, sizeof(CollectionItem));
}
struct Id : ContentData {
    __forceinline Id(const ContentData& other) { BSPlatform_ContentId_ContentId_Copy(this, &other); }
    __forceinline ~Id() {}
};
struct Text : BSString {
    __forceinline Text(const BSString& other) {
        text = nullptr;
        length = 0;
        capacity = 0;
        BSString_Set_0d710(this, TextOf(other.text), 0);
    }
    __forceinline ~Text() {}
};
struct NewItem {  // a CollectionItem with its copy constructor
    Id id;
    unsigned long long loadOrder;
    Text noteId;
    __forceinline NewItem(const CollectionItem& other) : id(other.id), loadOrder(other.loadOrder), noteId(other.noteId) {}
};
static_assert(sizeof(NewItem) == sizeof(CollectionItem), "NewItem layout");
}  // namespace

extern "C" unsigned sub_14127a730(BSTArray<CollectionItem>* array, const CollectionItem* item) {
    const unsigned index = AddUninitialized(array);
    CollectionItem* place = &array->data[index];
    __assume(place != nullptr);
    new (place) NewItem(*item);
    return index;
}
