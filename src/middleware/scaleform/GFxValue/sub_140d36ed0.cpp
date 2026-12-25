// name: GArrayData<...>::Resize_140d36ed0  // src: GUESS (confidence: high) (the Resize of a Scaleform array of items of 9C bytes)
// Changes the number of items and prepares the new ones.
#include "gfx_array.h"

namespace {
struct Item {  // 9C bytes
    float left, top;                    // 00  these two are set by whoever adds the item
    int unk08;                          // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    char unk20[8];                      // 20
    float scale;                        // 28
    char unk2C[0x70];                   // 2C
};
static_assert(offsetof(Item, unk2C) == 0x2C && sizeof(Item) == 0x9C, "layout");
}  // namespace

extern "C" void GArrayDataBase_Reserve_36d40(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d36d40: Reserve
extern "C" void* GRenderer_Cxform_ctor(void* part);  // 140d6dcf0: the constructor of the last part

extern "C" void sub_140d36ed0(gfx::ArrayData* self, size_t size) {
    gfx::ResizeArrayAndConstruct<Item>(self, self, size, GArrayDataBase_Reserve_36d40, [](Item* item) {
        item->unk08 = 0;
        item->unk0C = 5.0f;
        item->unk10 = 5.0f;
        item->unk14 = 1;
        item->unk18 = 0;
        item->unk1C = 0;
        item->scale = 1.0f;
        GRenderer_Cxform_ctor(item->unk2C);
    });
}
