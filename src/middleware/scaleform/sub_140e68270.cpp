// name: GFxMeshSet::SetImgAdjustMatrices  // src: GUESS (confidence: high) (makes the matrix array if missing and copies the scale9 grid's image adjustment matrices)
// Copies the matrix of every item of a list into an array of the object, which is made when it is needed for the first time.
#include "gfx_array.h"
#include "gfx_bounds.h"

namespace {
struct Item {  // src: GUESS (confidence: low)
    char unk00[0x10];                   // 00
    gfx::Matrix2D matrix;               // 10
};
static_assert(sizeof(Item) == 0x28, "layout of an item");
struct ItemList {
    const Item* items;                  // 00
    size_t count;                       // 08
};
struct Owner {
    char unk00[0xB8];                   // 00
    gfx::ArrayData* matrices;           // B8  gfx::Matrix2D
};
}  // namespace

extern "C" void sub_140e67e10(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // Reserve

extern "C" void sub_140e68270(Owner* self, const ItemList* list) {
    constexpr int kStatId = 2;
    gfx::ArrayData* matrices = self->matrices;
    if (!matrices) {
        matrices = (gfx::ArrayData*)gfx::Allocate(self, sizeof(gfx::ArrayData), kStatId);
        if (matrices)
            *matrices = {};
        self->matrices = matrices;
    }
    gfx::ResizeArrayAndConstruct<gfx::Matrix2D>(matrices, matrices, list->count, sub_140e67e10, GFxMatrix2D_SetIdentity);
    for (unsigned i = 0; i < list->count; ++i)
        ((gfx::Matrix2D*)self->matrices->items)[i] = list->items[i].matrix;
}
