// name: GArrayDataBase::~GArrayDataBase  // src: GUESS (confidence: medium) (releases the objects that the elements of 0x20 bytes hold, then frees the block)
// Destroys an array whose elements each may hold a reference to an object.
#include "gfx_object.h"

namespace {
struct Element {
    char unk00[0x10];                   // 00
    void* object;                       // 10
    char unk18[0x8];                    // 18
};
static_assert(offsetof(Element, object) == 0x10 && sizeof(Element) == 0x20, "layout");

struct ElementArray {
    Element* items;                     // 00
    size_t count;                       // 08
};
}  // namespace

extern "C" void sub_140d8df00(ElementArray* self) {
    for (size_t i = self->count; i != 0; --i)
        gfx::ReleaseLocal(self->items[i - 1].object);
    gfx::Free(self->items);
}
