// NamedObjectRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NamedObjectRecord.h
#include "types/NamedObjectRecord.h"
#include <new>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* std_string_assign_0d1b0(NamedObjectRecord::String* string, const char* text, size_t length) throw(...);  // 14010d1b0: std::string::assign
extern "C" bool BSString_Set_0d710(clib::BSString* string, const char* text, unsigned int capacity) throw(...);  // 14010d710: BSString::Set
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array) throw(...);  // 140ce0ed0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int elementSize) throw(...);  // 140ce0a20
extern "C" void DestroyStringRange(NamedObjectRecord::String* first, NamedObjectRecord::String* last, void* vector) throw(...);  // 14010ea70
extern "C" void* std_string_ctor_0cbc0(NamedObjectRecord::String* string, const NamedObjectRecord::String* other) throw(...);  // 14010cbc0: std::string(const std::string&)
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(void* vector, NamedObjectRecord::String* where, const NamedObjectRecord::String* item) throw(...);  // 14010e7e0
extern "C" void ReleaseBuffers_10390(NamedObjectRecord::Item* item) throw(...);  // 140110390: ~Item
extern "C" void FreeBlockAndNull(void* string) throw(...);  // 14010d6a0: ~BSString

namespace {

using String = NamedObjectRecord::String;
using Item = NamedObjectRecord::Item;

struct AllocatorFunctor {  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
    const void* vtbl;
    void* array;
    __forceinline AllocatorFunctor(void* array_) : vtbl(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), array(array_) {}
    __forceinline ~AllocatorFunctor() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};

struct TextCopy {  // a BSString made as the copy of another one
    clib::BSString string;
    __forceinline TextCopy(const clib::BSString& other) {
        string.data = nullptr;
        string.size = 0;
        string.capacity = 0;
        BSString_Set_0d710(&string, other.data ? (const char*)other.data : "", 0);
    }
    __forceinline ~TextCopy() { FreeBlockAndNull(&string); }
};

struct ItemCopy {  // Item(const Item&)
    TextCopy contentId;  // 00
    uint64_t unk10;      // 10
    TextCopy name;       // 18
    __forceinline ItemCopy(const Item& other) : contentId(other.contentId), unk10(other.unk10), name(other.name) {}
};
static_assert(sizeof(ItemCopy) == sizeof(Item), "ItemCopy layout");

__forceinline void Assign(String& string, const String& other) {
    if (&string != &other) {
        const char* text = other.inlineChars;
        if (other.capacity >= 16)
            text = other.heapChars;
        std_string_assign_0d1b0(&string, text, other.size);
    }
}

__forceinline const char* TextOf(const clib::BSString& string) { return string.data ? string.data : ""; }
__forceinline void Assign(clib::BSString& string, const clib::BSString& other) { BSString_Set_0d710(&string, TextOf(other), 0); }

template <class T> __forceinline unsigned int AddUninitialized(clib::BSTArray<T>& array) {
    AllocatorFunctor functor(&array);
    return BSTArrayBase_AddUninitialized(&array.size, &functor, array.capacity, sizeof(T));
}

template <class T> __forceinline const T* Begin(const clib::BSTArray<T>& array) {
    const T* first = nullptr;
    if (array.size)
        first = array.items;
    return first;
}
template <class T> __forceinline const T* End(const clib::BSTArray<T>& array) { return !array.size ? nullptr : array.items + array.size; }

constexpr unsigned int kNoMemory = 0xFFFFFFFF;

}  // namespace

// sub_1415beec0  name: NamedObjectRecord::operator=  // src: GUESS (confidence: medium) (copy-assignment shape; self and rhs typed NamedObjectRecord; copies strings, BSTArray, vector)
// locals: src: GUESS (confidence: medium) (named from their use)
NamedObjectRecord* NamedObjectRecord::operator=(NamedObjectRecord* rhs /* src: GUESS (medium) */) {
    SKD_FN(1415beec0);
    Assign(this->title, rhs->title);
    Assign(this->description, rhs->description);
    Assign(this->authorName, rhs->authorName);
    Assign(this->name, rhs->name);
    this->versionNumber = rhs->versionNumber;
    Assign(this->versionName, rhs->versionName);
    this->isAuthorOfficial = rhs->isAuthorOfficial;
    this->isAuthorVerified = rhs->isAuthorVerified;
    this->unk8A = rhs->unk8A;
    this->isSubscribed = rhs->isSubscribed;
    this->isAuthor = rhs->isAuthor;
    this->updateTime = rhs->updateTime;
    this->publishTime = rhs->publishTime;
    this->previewImage = rhs->previewImage;
    this->bannerImage = rhs->bannerImage;

    clib::BSTArray<int64_t>& images = this->images;
    if (images.items) {
        BSTArrayHeapAllocator_Deallocate(&images);
        images.size = 0;
    }
    for (unsigned int i = 0; i < rhs->images.size; ++i) {
        const int64_t* const source = rhs->images.items;
        const unsigned int index = AddUninitialized(images);
        if (index != kNoMemory) {
            int64_t* const image = &images.items[index];
            *image = source[i];
        }
    }

    NamedObjectRecord::Strings& categories = this->categories;
    DestroyStringRange(categories.first, categories.last, &categories);
    categories.last = categories.first;
    for (const String* category = rhs->categories.first; category != rhs->categories.last; ++category) {
        if (categories.endOfBlock != categories.last) {
            std_string_ctor_0cbc0(categories.last, category);
            ++categories.last;
        } else {
            std_vector_std_string_Emplace_reallocate_0e7e0(&categories, categories.last, category);
        }
    }

    clib::BSTArray<Item>& items = this->items;
    if (Item* const old = items.items) {
        const unsigned int count = items.size;
        for (unsigned int i = 0; i < count; ++i)
            ReleaseBuffers_10390(&old[i]);
        BSTArrayHeapAllocator_Deallocate(&items);
        items.size = 0;
    }
    for (const Item* item = Begin(rhs->items); item != End(rhs->items); ++item) {
        const unsigned int index = AddUninitialized(items);
        if (index != kNoMemory)
            new (&items.items[index]) ItemCopy(*item);
    }
    return this;
}
