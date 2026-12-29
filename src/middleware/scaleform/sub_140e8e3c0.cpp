// name: GTessellator::addEventVertex  // src: GUESS (confidence: high) (appends the point when it lies past the last vertex, returns the last index; same as source)
// Returns the number of an entry that is at least as large as the pair: the last one if it is large enough, else a new one.
#include "gfx_paged_array.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Size {
    float x;                            // 00
    float y;                            // 04
};
struct Owner {
    char unk00[0x1E0];                  // 00
    gfx::PagedArray<Size, 10> sizes;    // 1E0
    Size last;                          // 200
};
static_assert(offsetof(Owner, sizes) == 0x1E0 && offsetof(Owner, last) == 0x200, "layout");
}  // namespace

extern "C" void GArrayPagedBase_allocatePage_8edc0(gfx::PagedArray<Size, 10>* array, size_t page);  // 140e8edc0: makes a new page

extern "C" unsigned sub_140e8e3c0(Owner* self, const Size* size) {
    const bool isLarger = size->y > self->last.y || size->x > self->last.x;
    if (isLarger) {
        self->last = *size;
        self->sizes.Append(self->last, GArrayPagedBase_allocatePage_8edc0);
    }
    return (unsigned)self->sizes.size - 1;
}
