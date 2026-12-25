// name: CategoryList::Add  // src: GUESS (confidence: low) (puts a name into an array of texts unless it is there already, in any case)
// Adds a name to the list unless it is there already; upper and lower case are the same. Always returns 0.
#include <string.h>
#include "bs_game_free.h"
#include "global_names.h"  // global names

struct CategoryList {
    char unk00[0x30];                   // 00
    BSTArray<BSString> names;           // 30
};
static_assert(offsetof(CategoryList, names) == 0x30, "CategoryList layout");
struct AllocatorFunctor {
    const void* vtbl;                   // 00
    BSTArray<BSString>* array;          // 08
};
constexpr unsigned kNoIndex = ~0u;
extern "C" char DAT_1417e16e8[];  // vtable of the functor
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, const AllocatorFunctor* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20: adds an item

struct LocalString : BSString {
    __forceinline LocalString(const char* source) {
        text = nullptr;
        length = 0;
        capacity = 0;
        BSString_Set_0d710(this, source, 0);
    }
    __forceinline ~LocalString() {
        if (text)
            GameFree(text);
    }
};

static __forceinline bool Contains(const BSTArray<BSString>* array, const BSString* name) {
    unsigned size = array->size;
    for (unsigned i = 0; i < size; ++i) {
        if (_stricmp(TextOf(array->data[i].text), TextOf(name->text)) == 0)
            return true;
    }
    return false;
}

static __forceinline void Add(BSTArray<BSString>* array, const BSString* name) {
    AllocatorFunctor allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, array};
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, sizeof(BSString));
    if (index == kNoIndex)
        return;
    BSString* added = &array->data[index];
    added->text = nullptr;
    added->length = 0;
    added->capacity = 0;
    BSString_Set_0d710(added, TextOf(name->text), 0);
}

extern "C" int sub_1412b8000(CategoryList* self, const char* name) {
    if (!name || !name[0])
        return 0;
    LocalString text(name);
    if (!Contains(&self->names, &text))
        Add(&self->names, &text);
    return 0;
}
