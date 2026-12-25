// name: GFxMovieDataDef::LoadTaskData::DestroyTags_140df8730  // src: GUESS (confidence: low) (calls the destructors of the objects in three lists and empties the lists)
// Destroys what three lists of a movie's data point to. The memory belongs to the heap of the movie, which is freed as a whole.
#include "gfx_array.h"

namespace {
struct Tag {  // GASExecuteTag
    virtual void Destroy(unsigned flags);
};
struct TagLists {  // src: GUESS (confidence: low)
    char unk00[0x3A0];                  // 00
    gfx::ArrayData second;              // 3A0
    gfx::ArrayData first;               // 3B8
    gfx::ArrayData third;               // 3D0
};
static_assert(offsetof(TagLists, first) == 0x3B8 && offsetof(TagLists, third) == 0x3D0, "layout");
}  // namespace

extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d2d810: Reserve

static __forceinline void DestroyTags(const gfx::ArrayData* tags) {
    constexpr unsigned kKeepBlock = 0;
    for (size_t i = 0; i < tags->size; ++i)
        ((Tag**)tags->items)[i]->Destroy(kKeepBlock);
}

extern "C" void sub_140df8730(TagLists* self) {
    DestroyTags(&self->first);
    DestroyTags(&self->second);
    DestroyTags(&self->third);
    gfx::ResizeArray(&self->first, &self->first, 0, GArrayDataBase_unsigned_char_Reserve_2d810);
    gfx::ResizeArray(&self->second, &self->second, 0, GArrayDataBase_unsigned_char_Reserve_2d810);
    gfx::ResizeArray(&self->third, &self->third, 0, GArrayDataBase_unsigned_char_Reserve_2d810);
}
