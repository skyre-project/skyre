// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_1413f55a0, a vector's reallocation and insertion, moves the old items into the new block with it; the guard that would destroy them after an exception ends with an empty range)
// sub_1413f86c0: moves the items (0x2B40 bytes each) from first to last into raw memory at `to`: two members have move
// constructors of their own, a vector that keeps up to 4 items inside itself is move-constructed (items inside are moved one by
// one, a heap block changes its owner), and a word is copied. Returns the end of the moved items.
#include "bnet_support.h"

namespace {
// Members with move constructors of their own; src: SHAPE
struct Struct_1413f86c0_part0 {
    unsigned char data[0xED0];
};
struct Struct_1413f86c0_entry {
    unsigned char data[0x5A8];
};

using Entries = bnet::SmallVector<Struct_1413f86c0_entry, 4>;

// Struct_1413f86c0_item: src: SHAPE
struct Struct_1413f86c0_item {
    Struct_1413f86c0_part0 collectionInfo;     // 0000  src: GUESS (medium)
    Struct_1413f86c0_entry mediaInfo;     // 0ED0  src: GUESS (medium)
    Entries entries;                    // 1478  // src: GUESS (low)
    unsigned long long unk2B38;         // 2B38
};
static_assert(offsetof(Struct_1413f86c0_item, entries) == 0x1478 && offsetof(Struct_1413f86c0_item, unk2B38) == 0x2B38 &&
                  sizeof(Struct_1413f86c0_item) == 0x2B40,
              "Struct_1413f86c0_item layout");
}  // namespace

extern "C" void bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(Struct_1413f86c0_part0* self, Struct_1413f86c0_part0* other);  // 1413faa70: move constructors
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(Struct_1413f86c0_entry* self, Struct_1413f86c0_entry* other);  // 1413fb480
extern "C" void bnet_FixedVector_0x5A8_dtor(Entries* self);  // 141404510: clear()
extern "C" void std_vector_dtor_73e60(Entries* self);  // 141273e60: destroys the items on the heap and frees the block
extern "C" void std_Destroy_range_f4370(Struct_1413f86c0_item* first, Struct_1413f86c0_item* last, void* allocator);  // 1413f4370: std::_Destroy_range

namespace {
// The vector's move constructor; `other` is empty afterwards.
__forceinline void MoveConstruct(Entries* self, Entries* other) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    self->size = 0;
    bnet_FixedVector_0x5A8_dtor(self);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            bnet_Mods_MediaInfo_MediaInfo_Move(&self->inlineItems[i], &other->inlineItems[i]);
        self->size = other->size;
        bnet_FixedVector_0x5A8_dtor(other);
        return;
    }
    if (self != other) {
        std_vector_dtor_73e60(self);
        self->first = other->first;
        self->last = other->last;
        self->endOfBlock = other->endOfBlock;
        other->first = nullptr;
        other->last = nullptr;
        other->endOfBlock = nullptr;
    }
    self->size = other->size;
    other->size = 0;
}
}  // namespace

extern "C" Struct_1413f86c0_item* sub_1413f86c0(Struct_1413f86c0_item* first /* src: GUESS (high) */, Struct_1413f86c0_item* last /* src: GUESS (high) */,
                                                Struct_1413f86c0_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(&to->collectionInfo, &first->collectionInfo);
        bnet_Mods_MediaInfo_MediaInfo_Move(&to->mediaInfo, &first->mediaInfo);
        MoveConstruct(&to->entries, &first->entries);
        to->unk2B38 = first->unk2B38;
    }
    // the backout guard: nothing is left to destroy when all items are moved
    std_Destroy_range_f4370(to, to, allocator);
    return to;
}
