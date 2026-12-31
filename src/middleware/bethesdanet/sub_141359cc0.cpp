// name: std::vector::~vector  // src: GUESS (confidence: high) (the items are 0xAC78 bytes long and hold four parts with destructors)
// Destroys a vector and its items.
#include "bnet_vector.h"

struct Item {
    char base[0x59A8];                  // 0000
    char unk59a8[0x5A8];                // 59a8
    char unk5f50[0x4400];               // 5f50
    char unka350[0x928];                // a350
};
static_assert(offsetof(Item, unk5f50) == 0x5F50 && offsetof(Item, unka350) == 0xA350 && sizeof(Item) == 0xAC78, "Item layout");
extern "C" void bnet_FixedVector_dtor_6dfc0(void* self) throw(...);  // 14126dfc0: the destructors of the parts
extern "C" void bnet_FixedVector_dtor_6df90(void* self) throw(...);  // 14126df90
extern "C" void bnet_AccountRecord_dtor(void* self) throw(...);  // 14126ee30
extern "C" void bnet_Mods_BundleInfo_dtor(Item* self) throw(...);  // 141354440

extern "C" void sub_141359cc0(bnet::Vector<Item>* self) noexcept {
    bnet::DestroyVector(self, [](Item* item) {
        bnet_FixedVector_dtor_6dfc0(item->unka350);
        bnet_FixedVector_dtor_6df90(item->unk5f50);
        bnet_AccountRecord_dtor(item->unk59a8);
        bnet_Mods_BundleInfo_dtor(item);
    });
}
