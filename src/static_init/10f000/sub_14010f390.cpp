// name: BSTArray::Resize  // src: GUESS (confidence: medium) (a size of 0 frees each text via MemoryManager::Deallocate; grows through the array allocator, then fills the new part)
// Sets the number of strings in an array; false if there is no memory for them.
#include "bs_string_raw.h"

namespace {

struct StringArray {
    BSStringRaw* items;  // 00
    unsigned capacity;   // 08
    unsigned pad0C;
    unsigned size;       // 10
    unsigned pad14;
};
static_assert(offsetof(StringArray, size) == 0x10, "array layout");

}  // namespace

extern "C" bool BSTArrayHeapAllocator_Allocate(StringArray* array, unsigned capacity, int itemSize);  // 140ce0cd0: first block
extern "C" bool BSTArrayHeapAllocator_Reallocate(StringArray* array, unsigned capacity, unsigned size, unsigned gap, unsigned tail, unsigned itemSize);  // 140ce0d50: larger block
extern "C" void FreeEntryRange(StringArray* array, unsigned first, unsigned count);  // 14010f570: destroys strings
extern "C" void InitBSStringArrayDefault(StringArray* array, unsigned first, unsigned count);  // 14010fda0: creates empty strings

static __forceinline bool Grow(StringArray* array, unsigned capacity) {
    if (array->capacity)
        return BSTArrayHeapAllocator_Reallocate(array, capacity, array->size, 0, 0, sizeof(BSStringRaw));
    return BSTArrayHeapAllocator_Allocate(array, capacity, sizeof(BSStringRaw));
}

extern "C" bool sub_14010f390(StringArray* array, unsigned size) {
    if (size == 0) {
        if (BSStringRaw* string = array->items) {
            for (unsigned left = array->size; left; --left)
                (string++)->Free();
        }
    } else if (size < array->size && size <= array->capacity) {
        FreeEntryRange(array, size, array->size - size);
    } else if (size != array->size) {
        if (size > array->capacity && !Grow(array, size))
            return false;
        InitBSStringArrayDefault(array, array->size, size - array->size);
    }
    array->size = size;
    return true;
}
