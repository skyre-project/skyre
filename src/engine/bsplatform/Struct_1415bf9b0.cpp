// Struct_1415bf9b0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Struct_1415bf9b0.h
#include "types/Struct_1415bf9b0.h"
#include "global_names.h"  // global names

extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" void sub_140ce80e0(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last, void* strings);  // 14010ea70
extern "C" void ReleaseBuffers_10390(void*);  // 140110390
extern "C" char DAT_141b58020[];

// sub_1415bf9b0  name: Struct_1415bf9b0::Struct_1415bf9b0  // src: GUESS (confidence: medium) (constructor, sub_1415bf9b0 builds the struct)
void Struct_1415bf9b0::Construct() {
    SKD_FN(1415bf9b0);
    std_string_assign_0d1b0(&this->title, str_Empty_19, 0);
    std_string_assign_0d1b0(&this->description, str_Empty_19, 0);
    std_string_assign_0d1b0(&this->authorName, str_Empty_19, 0);
    sub_140ce80e0(&this->versionNumber);
    *(int*)&this->isAuthorOfficial = 0;  // the first four flags
    this->isAuthor = false;
    this->updateTime = 0;
    // -1 marks these two slots as unset
    this->previewImage = -1LL;
    this->bannerImage = -1LL;
    if (this->images.items != nullptr) {
        BSTArrayHeapAllocator_Deallocate(&this->images);
        this->images.size = 0;
    }
    DestroyStringRange(this->categories.first, this->categories.last, &this->categories);
    this->categories.last = this->categories.first;
    NamedObjectRecord::Item* item = this->items.items;
    if (item != nullptr) {
        if (this->items.size != 0) {
            unsigned long long remaining = this->items.size;  // src: GUESS (medium)
            do {
                ReleaseBuffers_10390(item);
                ++item;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        BSTArrayHeapAllocator_Deallocate(&this->items);
        this->items.size = 0;
    }
}
