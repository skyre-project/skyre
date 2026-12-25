// name: BSTArray<BSPlatform::ContentSummary>::operator=  // src: GUESS (confidence: low) (the copy assignment of an array of 0x38-byte entries of three numbers and two strings; sub_1412ace20 assigns one)
// sub_1412a72f0: makes `to` a copy of `from`. If `to` is large enough, the first entries are assigned and the array is
// resized; otherwise it reserves room, assigns the entries it has and appends copies of the rest. Returns false only if
// the room could not be reserved.
#include "bnet_user_content_copy.h"

namespace {

struct ContentSummary {  // the shape sub_1412ace20 assigns; src: SHAPE
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int pad14;                 // 14
    BSString unk18;                     // 18
    BSString unk28;                     // 28
};
static_assert(sizeof(ContentSummary) == 0x38, "ContentSummary layout");

using SummaryArray = BSTArray<ContentSummary>;

}  // namespace

extern "C" bool BSTArrayBase_SetAllocSize(unsigned int* size, void* functor, unsigned int capacity, unsigned int count, int itemSize);  // 140ce0c10: BSTArrayBase::Reserve
extern "C" bool BSTArrayHeapAllocator_Allocate(SummaryArray* array, unsigned int count, int itemSize);  // 140ce0cd0: BSTArrayHeapAllocator::Allocate
extern "C" bool BSTArrayHeapAllocator_Reallocate(SummaryArray* array, unsigned int count, unsigned int numFront, unsigned int gap, unsigned int numBack,
                                                 int itemSize);  // the same for an array that has a block
extern "C" ContentSummary* sub_141326550(ContentSummary* self);  // the constructor of an empty entry
extern "C" void sub_1412af5c0(SummaryArray* array, unsigned int first, unsigned int count);  // destroys entries
extern "C" ContentSummary* sub_1412ace20(ContentSummary* self, const ContentSummary* other);  // operator=

namespace {

__forceinline void Assign(ContentSummary* to, const ContentSummary* from) {
    to->unk00 = from->unk00;
    to->unk08 = from->unk08;
    to->unk10 = from->unk10;
    BSString_Set_0d710(&to->unk18, TextOf(from->unk18.text), 0);
    BSString_Set_0d710(&to->unk28, TextOf(from->unk28.text), 0);
}

__forceinline void CopyConstruct(ContentSummary* to, const ContentSummary* from) {
    to->unk00 = from->unk00;
    to->unk08 = from->unk08;
    to->unk10 = from->unk10;
    usercontent::Construct(&to->unk18, TextOf(from->unk18.text));
    usercontent::Construct(&to->unk28, TextOf(from->unk28.text));
}

__forceinline void ConstructEntries(ContentSummary* entry, unsigned int count) {
    for (; count != 0; --count)
        sub_141326550(entry++);
}

__forceinline void Resize(SummaryArray* array, unsigned int newSize) {
    if (newSize == 0) {
        if (array->data) {
            ContentSummary* entry = array->data;
            for (unsigned int left = array->size; left != 0; --left, ++entry) {
                FreeBlockAndNull(&entry->unk28);
                FreeBlockAndNull(&entry->unk18);
            }
        }
    } else if (newSize != array->size) {
        if (newSize > array->capacity) {
            const bool grown = array->capacity ? BSTArrayHeapAllocator_Reallocate(array, newSize, array->size, 0, 0, sizeof(ContentSummary))
                                               : BSTArrayHeapAllocator_Allocate(array, newSize, sizeof(ContentSummary));
            if (!grown)
                return;
            ConstructEntries(array->data + array->size, newSize - array->size);
        } else if (newSize < array->size) {
            sub_1412af5c0(array, newSize, array->size - newSize);
        } else {
            ConstructEntries(array->data + array->size, newSize - array->size);
        }
    }
    array->size = newSize;
}

__forceinline bool Reserve(SummaryArray* array, unsigned int count) {
    if (array->capacity >= count)
        return true;
    struct Functor {
        void** vtbl;
        void* array;
    } functor = {vtbl_1417e16e8, array};
    return BSTArrayBase_SetAllocSize(&array->size, &functor, array->capacity, count, sizeof(ContentSummary));
}

}  // namespace

extern "C" bool sub_1412a72f0(const SummaryArray* from, SummaryArray* to) {
    if (to->size >= from->size) {
        unsigned int index = 0;
        if (from->size) {
            const ContentSummary* end = from->data + from->size;
            for (const ContentSummary* entry = from->data; entry != end; ++entry)
                Assign(&to->data[index++], entry);
        }
        Resize(to, from->size);
        return true;
    }

    if (!Reserve(to, from->size))
        return false;
    const unsigned int oldSize = to->size;
    unsigned int index = 0;
    if (from->size) {
        const ContentSummary* end = from->data + from->size;
        for (const ContentSummary* entry = from->data; entry != end; ++entry) {
            if (index < oldSize) {
                sub_1412ace20(&to->data[index++], entry);
            } else {
                const unsigned int added = usercontent::AddUninitialized(to, &to->size, to->capacity, sizeof(ContentSummary));
                if (added != usercontent::kNoIndex)
                    CopyConstruct(&to->data[added], entry);
            }
        }
    }
    return true;
}
