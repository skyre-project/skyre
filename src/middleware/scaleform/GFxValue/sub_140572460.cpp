// name: ModManagerMenu::ShowEULA_140572460  // src: GUESS (confidence: medium) (after the EULA pages are in the movie, sub_140572190, it calls "onEULAPopulated")
// sub_140572460: The EULA pages of the mods menu (Bethesda.net) are in the movie: makes one "read" flag per page, all false, and calls
// the movie's "onEULAPopulated".
#include "array_functor.h"
#include "gfx_value.h"
#include <stddef.h>
#include <intrin.h>

namespace {
// BSTArray<bool>; src: SHAPE (data and capacity, then the size: the layout of BSTArray)
struct BoolArray {
    bool* data;                         // 00
    unsigned capacity;                  // 08
    unsigned _pad_0C;
    unsigned size;  // 10
};

// Struct_140572460_menu: the menu as this function uses it; src: SHAPE (unk<offset>)
struct Struct_140572460_menu {
    unsigned char _pad_0[0x68];
    gfx::PlayerValue root;  // 68  the movie's root  src: GUESS (medium)
    unsigned char _pad_80[0x40];
    unsigned pages;  // C0  the number of EULA pages  src: GUESS (low)
    unsigned _pad_C4;
    BoolArray read;  // C8  one flag per page: it has been read  (src: GUESS (medium)); name src: GUESS (low)
};
static_assert(offsetof(Struct_140572460_menu, pages) == 0xC0 && offsetof(Struct_140572460_menu, read) == 0xC8, "Struct_140572460_menu layout");
static_assert(sizeof(Struct_140572460_menu) == 0xE0, "Struct_140572460_menu layout");
}  // namespace

extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void BSTArrayHeapAllocator_Deallocate(BoolArray* array);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate
extern "C" bool BSTArrayBase_SetAllocSize(unsigned* size, BSTArrayAllocatorFunctorImage* allocator, unsigned capacity, unsigned wanted, unsigned elementSize);  // 140ce0c10: makes room
// GFxValue::ObjectInterface::Invoke
extern "C" bool GFxValue_ObjectInterface_Invoke(void* objectInterface, void* object, gfx::PlayerValue* result, const char* name, const gfx::PlayerValue* arguments,
                                                unsigned count, bool isDisplayObject);

extern "C" void sub_140572460(Struct_140572460_menu* menu /* src: GUESS (high) */) {
    BoolArray& read = menu->read;
    // clear()
    unsigned size;
    if (read.data) {
        BSTArrayHeapAllocator_Deallocate(&read);
        read.size = 0;
        size = 0;
    } else {
        size = read.size;
    }
    // then one false per page
    const unsigned pages = menu->pages;
    BSTArrayAllocatorFunctorImage allocator = {vtbl_1417e16e8, &read};
    if (BSTArrayBase_SetAllocSize(&read.size, &allocator, read.capacity, size + pages, sizeof(bool))) {
        if (pages)
            __stosb((unsigned char*)read.data + read.size, 0, pages);  // memset, inlined as retail has it
        read.size += pages;
    }
    gfx::PlayerValue& root = menu->root;
    GFxValue_ObjectInterface_Invoke(root.objectInterface, root.object, nullptr, "onEULAPopulated", nullptr, 0, root.Kind() == gfx::PlayerValue::kDisplayObject);
}
