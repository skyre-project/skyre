// name: std::vector::~vector  // src: GUESS (confidence: high) (the runtime's destructor with bnet's allocator; items of 0xAB58 bytes)
// Destroys all items with everything they hold and frees the block.
#include "bnet_support.h"

struct PartList {
    char bytes[0x18];  // a vector
};
struct Group {
    PartList unk00;                     // 00
    PartList unk18;                     // 18
    void* unk30;                        // 30
};
static_assert(sizeof(Group) == 0x38, "Group layout");
constexpr int kTextLists = 12;
struct Item {
    char unk0000[0x5750];               // 0000
    char unk5750[0x5A8];                // 5750
    char unk5cf8[0x4400];               // 5cf8
    char unka0f8[0x920];                // a0f8
    PartList unkaa18[kTextLists];       // aa18
    bnet::Vector<Group> groups;         // ab38
    void* unkab50;                      // ab50
};
static_assert(offsetof(Item, unkaa18) == 0xAA18 && offsetof(Item, groups) == 0xAB38 && sizeof(Item) == 0xAB58, "Item layout");
extern "C" void std_vector_dtor_6e6c0(PartList* self) throw(...);  // 14126e6c0: destructors of the members
extern "C" void std_vector_dtor_6e7a0(void* self) throw(...);  // 14126e7a0
extern "C" void bnet_FixedVector_dtor_6dfc0(void* self) throw(...);  // 14126dfc0
extern "C" void bnet_FixedVector_dtor_6df90(void* self) throw(...);  // 14126df90
extern "C" void bnet_AccountRecord_dtor(void* self) throw(...);  // 14126ee30
extern "C" void bnet_Mods_ContentBase_dtor(Item* self) throw(...);  // 14126eab0: the one of the base class
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t size, size_t count, void (*destroy)(void* item)) throw(...);  // 1415a7e5c: destroys an array

static __forceinline void DestroyGroups(bnet::Vector<Group>* groups) {
    if (!groups->first)
        return;
    bnet::DestroyItems(groups->first, groups->last, [](Group* group) {
        std_vector_dtor_6e6c0(&group->unk18);
        std_vector_dtor_6e6c0(&group->unk00);
    });
    groups->FreeBlock();
}

static __forceinline void Destroy(Item* item) {
    DestroyGroups(&item->groups);
    CRT_EHVectorDestructorIterator(item->unkaa18, sizeof(PartList), kTextLists, std_vector_dtor_6e7a0);
    bnet_FixedVector_dtor_6dfc0(item->unka0f8);
    bnet_FixedVector_dtor_6df90(item->unk5cf8);
    bnet_AccountRecord_dtor(item->unk5750);
    bnet_Mods_ContentBase_dtor(item);
}

extern "C" void sub_141359e90(bnet::Vector<Item>* self) noexcept {
    if (!self->first)
        return;
    bnet::DestroyItems(self->first, self->last, [](Item* item) { Destroy(item); });
    self->FreeBlock();
}
