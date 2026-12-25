// name: std::vector::~vector  // src: GUESS (confidence: high) (the items hold a part, another one and a vector of more; 0x2B40 bytes)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Part = bnet::Item<0x5A8>;
using Parts = bnet::SmallVector<Part, 4>;
struct Item {
    char unk0000[0xED0];                // 0000
    Part unk0ed0;                       // 0ed0
    Parts unk1478;                      // 1478
    void* unk2b38;                      // 2b38
};
static_assert(offsetof(Item, unk1478) == 0x1478 && sizeof(Item) == 0x2B40, "Item layout");
extern "C" void bnet_AccountRecord_dtor(Part* self);  // 14126ee30: destructor
extern "C" void std_vector_0x5A8_clear(bnet::Vector<Part>* self);  // 14135af10: clear
extern "C" void std_vector_dtor_6e760(bnet::Vector<Part>* self);  // 14126e760: destructor
extern "C" void bnet_Mods_CollectionInfo_dtor(Item* self);  // 14134e120: destroys the first part of the item

// ~FixedVector
static __forceinline void Destroy(Parts* parts) {
    if (parts->IsInline()) {
        for (size_t i = 0; i < parts->size; ++i)
            bnet_AccountRecord_dtor(&parts->inlineItems[i]);
    } else {
        std_vector_0x5A8_clear(parts);
    }
    parts->size = 0;
    std_vector_dtor_6e760(parts);
}

extern "C" void sub_141359d70(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, [](Item* item) {
        Destroy(&item->unk1478);
        bnet_AccountRecord_dtor(&item->unk0ed0);
        bnet_Mods_CollectionInfo_dtor(item);
    });
}
