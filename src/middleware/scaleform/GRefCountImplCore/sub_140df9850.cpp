// name: GFxLoadProcess::TakeTags  // src: GUESS (confidence: medium) (copies a list of pointers into the memory of the movie and empties the list)
// Moves a list of tags into the memory that belongs to the movie's data, where it stays as long as the movie does. The old list is empty then.
#include <string.h>
#include "gfx_array.h"
#include "gfx_load_process.h"

namespace {
struct TagArray {  // a list that does not change any more
    void** tags;                        // 00
    unsigned size;                      // 08
};
}  // namespace

extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d2d810: Reserve
extern "C" TagArray* sub_140df9850(GFxLoadProcess* self, TagArray* result, gfx::ArrayData* tags) {
    const size_t count = tags->size;
    result->tags = nullptr;
    result->size = 0;
    if (count == 0)
        return result;
    const size_t byteCount = count * sizeof(void*);
    result->tags = (void**)gfx::AllocateFrom((GFxDataAllocator*)self->pLoadData->TagMemAllocator, byteCount);
    if (result->tags) {
        memcpy(result->tags, tags->items, byteCount);
        result->size = tags->size;
    }
    gfx::ResizeArray(tags, tags, 0, GArrayDataBase_unsigned_char_Reserve_2d810);
    return result;
}
