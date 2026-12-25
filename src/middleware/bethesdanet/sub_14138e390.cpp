// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC vector growth: new block, new item moved in, the old items moved around it; its catch handler is the funclet at 0x141716eb0)
// sub_14138e390: puts an item (moved from *item) into a full vector of 0x130-byte items in front of `place`, with a larger
// block, and returns the new item's address. The source item's callbacks are taken over.
#include "bnet_b_vector.h"

namespace {
// the callbacks vector inside an item, as far as the move touches it; src: SHAPE (bnet::SmallVector<Callback, 8>, 0x120 bytes)
struct Struct_14138e390_callbacks {
    unsigned long long unk00;           // 00  // src: GUESS (confidence: medium) (cleared before the move: the empty vector)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x100];
};
static_assert(sizeof(Struct_14138e390_callbacks) == 0x120, "Struct_14138e390_callbacks layout");

// one 0x130-byte item of the vector (same type as in sub_14138fd70 / sub_14139b140); src: SHAPE (unk<offset>)
struct Struct_14138e390_item {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
    unsigned long long unk08;              // 08
    Struct_14138e390_callbacks callbacks;  // 10
};
static_assert(sizeof(Struct_14138e390_item) == 0x130, "Struct_14138e390_item layout");
using Item = Struct_14138e390_item;
}

extern "C" __declspec(noreturn) void std_vector_Xlen_9b890();  // throws std::length_error("vector<T> too long")
extern "C" void std_Uninitialized_move_Item(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 14138fd70: moves a range into raw memory
extern "C" void std_Destroy_range_bnet_NotificationSubscribers(bnet::Vector<Item>* self, Item* first, Item* last);  // 14139b3b0: destroys a range (catch handler)
extern "C" void sub_14139ba60(bnet::Vector<Item>* self, Item* block, size_t capacity);  // frees a block
extern "C" void std_vector_Change_array_9b140(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 14139b140: _Change_array
extern "C" void* bnet_SmallVector_assign(Struct_14138e390_callbacks* self, Struct_14138e390_callbacks* other);  // 1413916e0: SmallVector move assignment

namespace {
__forceinline void MoveConstruct(Item* self, Item* other) {
    self->unk00 = other->unk00;
    self->unk02 = other->unk02;
    self->unk04 = other->unk04;
    self->unk08 = other->unk08;
    self->callbacks.unk00 = 0;
    self->callbacks.unk08 = 0;
    self->callbacks.unk10 = 0;
    self->callbacks.unk18 = 0;
    bnet_SmallVector_assign(&self->callbacks, &other->callbacks);
}
}

extern "C" Item* sub_14138e390(bnet::Vector<Item>* self /* src: GUESS (high) */, Item* place /* src: GUESS (high) */, Item* item /* src: GUESS (high) */) {
    static const bnet::GrowthFunctions<Item> kFunctions = {std_vector_Xlen_9b890, std_Uninitialized_move_Item, std_Destroy_range_bnet_NotificationSubscribers, sub_14139ba60};
    return bnet::EmplaceReallocate(self, place, kFunctions, [item](Item* added) { MoveConstruct(added, item); }, [self](Item* block, size_t size, size_t capacity) { std_vector_Change_array_9b140(self, block, size, capacity); });
}
