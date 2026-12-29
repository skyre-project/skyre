// name: CollectIndexedNames  // src: GUESS (confidence: medium) (BShkbAnimationGraph::InitImpl fills its list of names and the map from a name to its index with it)
// Copies the names of a list into an array and puts the index of each into a map. A missing name counts as the empty text.
#include "bst_array_resize.h"
#include "scatter_body.h"
#include "types/_hk.h"

extern "C" clib::BSFixedString* InputEvent_QUserEvent_7eed0(void);  // 14017eed0: the empty text
extern "C" void BSTArray_BSFixedString_BSTArrayHeapAllocator_ConstructItems(clib::BSTArray<clib::BSFixedString>* array, unsigned int first, unsigned int count);  // 140be44c0: constructs texts
extern "C" void sub_140be4c00(clib::BSTArray<clib::BSFixedString>* array, unsigned int first, unsigned int count);  // destroys texts
extern "C" bool BSTScrapHashMap_BSFixedString_int_Insert(clib::BSTScatterTableBody* map, const clib::BSFixedString* name, const int* index);  // 140be2ad0: inserts or changes
extern "C" void* BSFixedString_ctor_b0f90(clib::BSFixedString* self, const char* text);  // 140eb0f90: BSFixedString(const char*)
extern "C" void* BSFixedString_assign_b11e0(clib::BSFixedString* self, const clib::BSFixedString* other);  // 140eb11e0: BSFixedString::operator=

static __forceinline const char* Text(const clib::hkStringPtr& string) {
    constexpr long long kOwned = 1;  // a flag in the lowest bit of the address
    return (const char*)((long long)string._data & ~kOwned);
}

extern "C" void sub_140bdeeb0(const clib::hkArrayOf<clib::hkStringPtr>* source, clib::BSTScatterTable* indexOfName, clib::BSTArray<clib::BSFixedString>* names) {
    if (names->items) {
        bstarray::ReleaseAll(*names);
        BSTArrayHeapAllocator_Deallocate((void**)names);
        names->size = 0;
    }
    bstarray::Resize(*names, source->size, sub_140be4c00, BSTArray_BSFixedString_BSTArrayHeapAllocator_ConstructItems);

    for (int i = 0; i < source->size; ++i) {
        const char* text = Text(source->items[i]);
        clib::BSFixedString name;
        BSFixedString_ctor_b0f90(&name, text);
        if (!text) BSFixedString_assign_b11e0(&name, InputEvent_QUserEvent_7eed0());
        BSFixedString_assign_b11e0(&names->items[i], &name);
        BSTScrapHashMap_BSFixedString_int_Insert(SCATTER_BODY(indexOfName), &name, &i);
        BSFixedString_Release(&name);
    }
}
