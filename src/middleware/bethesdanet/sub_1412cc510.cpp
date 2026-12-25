// name: ModCategories::GetNames  // src: GUESS (confidence: low) (fills a list with the names that belong to a category)
// Waits until the categories are there, then adds the names of one of them to a list: those of the library, or else those the game knows.
#include "bs_mod_categories.h"
#include "global_names.h"  // global names

constexpr unsigned kNoIndex = ~0u;

struct ArrayAllocator {
    const void* vtbl;                   // 00
    BSTArray<BSString>* array;          // 08
};

extern "C" char DAT_1417e16e8[];  // vtable of the array's allocator functor, and of its base class
extern "C" char DAT_1417e1408[];
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long operation);  // 1412b2be0: waits for the answer
extern "C" void BSPlatform_NameList_CopyTo(const NameNode* names, BSTArray<BSString>* texts);  // 1412ceba0: adds all names of a list
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, ArrayAllocator* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20: AddUninitialized

static __forceinline const BSString* NameOf(const Category* category) {
    return &category->name;
}

static __forceinline void AddText(BSTArray<BSString>* texts, const char* text) {
    ArrayAllocator allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, texts};
    unsigned index = BSTArrayBase_AddUninitialized(&texts->size, &allocator, texts->capacity, sizeof(BSString));
    allocator.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index == kNoIndex)
        return;
    BSString* added = &texts->data[index];
    added->text = nullptr;
    added->length = 0;
    added->capacity = 0;
    BSString_Set_0d710(added, text, 0);
}

extern "C" void sub_1412cc510(ModCategories* self, const char* categoryName, BSTArray<BSString>* texts) {
    if (self->operation != ~0ull && BSPlatform_BSAsyncRequestMap_Wait(self->operation) != 0)
        return;
    if (!self->names)
        NameList_Add("NONE", &self->names);
    if (self->state != 0)
        return;
    const Category* category = FindCategory(self->categories, categoryName, NameOf);
    if (!category)
        return;
    if (category->ownNames) {
        BSPlatform_NameList_CopyTo(category->ownNames, texts);
        return;
    }
    for (int i = 0; (size_t)i < (size_t)(category->names.last - category->names.first); ++i)
        AddText(texts, TextOf(category->names.first[i]->name.text));
}
