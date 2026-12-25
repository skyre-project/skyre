// name: GFxLoadProcess::TakeTags  // src: GUESS (confidence: medium) (copies a list of pointers into the memory of the movie and empties the list)
// Moves a list of tags into the memory that belongs to the movie's data, where it stays as long as the movie does. The old list is empty then.
#include <string.h>
#include "gfx_array.h"
#include "types/GFxLoadProcess.h"

namespace {
struct TagArray {  // a list that does not change any more
    void** tags;                        // 00
    unsigned size;                      // 08
};
struct DataAllocator {  // GFxDataAllocator
    char* current;                      // 00
    size_t bytesLeft;                   // 08
};
constexpr size_t kAllocator = 0x10;  // in the GFxMovieDataDef's load data
}  // namespace

extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d2d810: Reserve
extern "C" void* GFxDataAllocator_OverflowAlloc(DataAllocator* allocator, size_t size);  // 140d818b0: GFxDataAllocator::OverflowAlloc

static __forceinline void* AllocateFrom(DataAllocator* allocator, size_t size) {
    if (size > allocator->bytesLeft)
        return GFxDataAllocator_OverflowAlloc(allocator, size);
    char* block = allocator->current;
    allocator->bytesLeft -= size;
    allocator->current = block + size;
    return block;
}

extern "C" TagArray* sub_140df9850(GFxLoadProcess* self, TagArray* result, gfx::ArrayData* tags) {
    result->tags = nullptr;
    result->size = 0;
    if (tags->size == 0)
        return result;
    const size_t byteCount = tags->size * sizeof(void*);
    result->tags = (void**)AllocateFrom((DataAllocator*)((char*)self->pLoadData + kAllocator), byteCount);
    if (result->tags) {
        memcpy(result->tags, tags->items, byteCount);
        result->size = tags->size;
    }
    gfx::ResizeArray(tags, tags, 0, GArrayDataBase_unsigned_char_Reserve_2d810);
    return result;
}
