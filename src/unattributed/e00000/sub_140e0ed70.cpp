#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e0ed70_oldData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0ed70_oldData;

// Opaque_140e0ed70_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0ed70_unused;

namespace {
// Struct_140e0ed70_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0ed70_array {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0ed70_array) == 0x18, "Struct_140e0ed70_array layout");
}
// name: GArrayDataBase<GPtr<GFxTextureGlyph>, GAllocatorGH<GPtr<GFxTextureGlyph>, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<GPtr<GFxTextureGlyph>,GAllocatorGH<GPtr<GFxTextureGlyph>,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140e0ed70: array resize/free via global heap vtable (+0x50 alloc, +0x58 realloc, +0x60 free); a1[0]=ptr, a1[2]=capacity
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e0ed70(Struct_140e0ed70_array* array /* src: GUESS (medium) */, Opaque_140e0ed70_unused* unused /* src: GUESS (low) */, size_t count /* src: GUESS (medium) */) {
    Opaque_140e0ed70_oldData* oldData = (Opaque_140e0ed70_oldData*)array->entries;  // src: GUESS (medium) current data pointer, array[0]
    if (count) {
        unsigned long long roundedCount = (count + 3) & ~3ULL;  // src: GUESS (medium) count rounded up to a multiple of 4
        if (oldData) {
            void* heap = GMemory_pGlobalHeap;  // src: GUESS (low)
            array->entries = (*(void* (**)(void*, void*, unsigned long long))(*(char**)heap + 0x58))(heap, oldData, 8 * roundedCount);
            array->capacity = (void*)roundedCount;
            return;
        }
        int allocFlags = 2;  // src: GUESS (low) passed by pointer to the allocator
        GMemoryHeap* heap2 = GMemory_pGlobalHeap;  // src: GUESS (low)
        array->entries = ((void* (*)(void*, unsigned long long, int*))heap2->vtbl->Alloc_A)(heap2, 8 * roundedCount, &allocFlags);
        array->capacity = (void*)roundedCount;
        return;
    } else {
        if (oldData) {
            void* heap = GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, oldData);
            array->entries = 0;
        }
        array->capacity = 0;
        return;
    }
}
