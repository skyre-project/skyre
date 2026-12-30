// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_141403660, a vector's reallocation, moves the old items into the new block with it; the guard that would destroy them after an exception ends with an empty range)
// sub_1413f89a0: moves the items (0xAB58 bytes each) from first to last into raw memory at `to`, with the item's move
// constructor (sub_1413f2860, inlined): four members with constructors of their own, an array of 12 members copied one by one,
// a vector taken over and a word copied. Returns the end of the moved items.
#include <stddef.h>

namespace {
// Struct_1413f89a0_a .. _e: members with constructors of their own; src: SHAPE
struct Struct_1413f89a0_a {
    unsigned char data[0x5750];
};
struct Struct_1413f89a0_b {
    unsigned char data[0x5A8];
};
struct Struct_1413f89a0_c {
    unsigned char data[0x4400];
};
struct Struct_1413f89a0_d {
    unsigned char data[0x920];
};
struct Struct_1413f89a0_e {
    unsigned char data[0x18];
};

// Struct_1413f89a0_item: src: SHAPE
struct Struct_1413f89a0_item {
    Struct_1413f89a0_a contentInfo;         // 0000  src: GUESS (medium)
    Struct_1413f89a0_b mediaInfo;         // 5750  src: GUESS (medium)
    Struct_1413f89a0_c mediaItems;         // 5CF8  src: GUESS (medium)
    Struct_1413f89a0_d unkA0F8;         // A0F8
    Struct_1413f89a0_e unkAA18[12];     // AA18
    void* listFirst;                    // AB38  a std::vector  // src: GUESS (low)
    void* listLast;                     // AB40
    void* listEnd;                      // AB48
    unsigned long long unkAB50;         // AB50
};
static_assert(offsetof(Struct_1413f89a0_item, unkAA18) == 0xAA18 && sizeof(Struct_1413f89a0_item) == 0xAB58, "Struct_1413f89a0_item layout");
}  // namespace

extern "C" void bnet_Mods_ContentInfo_ContentInfo_Move(Struct_1413f89a0_a* self, Struct_1413f89a0_a* other);  // 1413fadc0
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(Struct_1413f89a0_b* self, Struct_1413f89a0_b* other);  // 1413fb480
extern "C" void bnet_FixedVector_0x5A8_FixedVector_Move(Struct_1413f89a0_c* self, Struct_1413f89a0_c* other);  // 1413fa0f0
extern "C" void bnet_FixedVector_FixedVector_Move_fa1e0(Struct_1413f89a0_d* self, Struct_1413f89a0_d* other);  // 1413fa1e0
extern "C" void sub_1413fa4e0(Struct_1413f89a0_e* self, const Struct_1413f89a0_e* other);  // copy constructor of an array member
extern "C" void std_vector_dtor_6e7a0(Struct_1413f89a0_e* self);  // 14126e7a0: its destructor
extern "C" void EHVectorCopyConstructorIterator(void* to, void* from, size_t size, size_t count, void (*copy)(Struct_1413f89a0_e*, const Struct_1413f89a0_e*),
                                                void (*destroy)(Struct_1413f89a0_e*));  // the CRT's eh vector copy constructor iterator
extern "C" void std_Destroy_range_0xAB58(Struct_1413f89a0_item* first, Struct_1413f89a0_item* last, void* allocator);  // 1413f4470: std::_Destroy_range

extern "C" Struct_1413f89a0_item* sub_1413f89a0(Struct_1413f89a0_item* first /* src: GUESS (high) */, Struct_1413f89a0_item* last /* src: GUESS (high) */,
                                                Struct_1413f89a0_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        bnet_Mods_ContentInfo_ContentInfo_Move(&to->contentInfo, &first->contentInfo);
        bnet_Mods_MediaInfo_MediaInfo_Move(&to->mediaInfo, &first->mediaInfo);
        bnet_FixedVector_0x5A8_FixedVector_Move(&to->mediaItems, &first->mediaItems);
        bnet_FixedVector_FixedVector_Move_fa1e0(&to->unkA0F8, &first->unkA0F8);
        EHVectorCopyConstructorIterator(to->unkAA18, first->unkAA18, sizeof(Struct_1413f89a0_e), 12, sub_1413fa4e0, std_vector_dtor_6e7a0);
        to->listFirst = nullptr;
        to->listLast = nullptr;
        to->listEnd = nullptr;
        to->listFirst = first->listFirst;
        to->listLast = first->listLast;
        to->listEnd = first->listEnd;
        first->listFirst = nullptr;
        first->listLast = nullptr;
        first->listEnd = nullptr;
        to->unkAB50 = first->unkAB50;
    }
    // the backout guard: nothing is left to destroy when all items are moved
    std_Destroy_range_0xAB58(to, to, allocator);
    return to;
}
