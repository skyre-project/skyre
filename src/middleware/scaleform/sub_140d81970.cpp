// name: GArray<GPtr<GFxMovieDefImpl>>::PushBack  // src: GUESS (confidence: high) (Resize to one more with 140d82030, which is this array's Reserve, then the new pointer with a reference of its own)
// Adds a movie to the list.
#include "gfx_array.h"

struct GFxResource;

extern "C" void GFxResource_AddRef_077d0(GFxResource* resource);  // 140d077d0: AddRef
extern "C" void GFxResource_Release_07fb0(void* resource);  // 140d07fb0: Release
extern "C" void GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_Reserve_82030(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d82030: Reserve

extern "C" void sub_140d81970(gfx::ArrayData* self, GFxResource* const* movie) {
    gfx::ResizeOwningArray(self, self, self->size + 1, GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_Reserve_82030, GFxResource_Release_07fb0);
    auto** last = (GFxResource**)self->items + (self->size - 1);
    if (*movie)
        GFxResource_AddRef_077d0(*movie);
    *last = *movie;
}
