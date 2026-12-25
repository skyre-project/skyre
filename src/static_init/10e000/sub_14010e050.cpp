// name: ScrapArray::Clear  // src: GUESS (confidence: medium) (frees the texts of the strings at this+8 via MemoryManager::Deallocate, zeroes count at +0x18, optionally frees the storage)
// Destroys the strings of a scrap array; its storage goes back to the scrap heap if asked for.
#include "bs_string_raw.h"

namespace {

struct ScrapArray {
    void* heap;           // 00
    BSStringRaw* items;   // 08
    unsigned capacity;    // 10
    unsigned pad14;
    unsigned size;        // 18
    unsigned pad1C;
};
static_assert(offsetof(ScrapArray, size) == 0x18, "scrap array layout");

}  // namespace

extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* array);  // 140ce11f0: frees the storage

extern "C" void sub_14010e050(ScrapArray* array, bool freeStorage) {
    if (!array->items)
        return;
    BSStringRaw* string = array->items;
    for (unsigned left = array->size; left; --left)
        (string++)->Free();
    if (freeStorage)
        BSScrapArrayAllocator_Deallocate(array);
    array->size = 0;
}
