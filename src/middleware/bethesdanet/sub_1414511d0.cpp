// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (BNet's vector of 0x298-byte elements: allocates a larger block, builds an empty element in it and moves the others around that)
// Adds a default element to a full vector, in front of `where`. If anything throws, the vector stays as it was.
#include <string.h>
#include "bnet_containers.h"
#include "global_names.h"  // global names

namespace {
struct Element {
    unsigned long long unk0[2];         // 00
    unsigned long long unk10;           // 10  starts as a copy of the word at +08, that is 0
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    bool unk28;                         // 28
    unsigned char unk29[0x247];
    int unk270;  // 270
    unsigned char unk274[0x1C];
    bool unk290;  // 290
    unsigned char unk291[7];

    __forceinline void ConstructDefault() {
        memset(this, 0, sizeof(*this));
        unk270 = 0x7FFFFFFF;
    }
};
static_assert(sizeof(Element) == 0x298, "Element layout");
typedef bnet::Vector<Element> Elements;
}

extern "C" void std_vector_Xlen_56540();  // 141456540: throws std::length_error
extern "C" void sub_141456840(Elements* self, Element* block);  // deallocate
extern "C" void bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(Elements* self, Element* first, Element* last);  // 141442c80: destroys a range
extern "C" void std_Destroy_range_50490(Element* first, Element* last, Elements* self);  // 141450490: the same
extern "C" void std_Uninitialized_move_52100(Element* first, Element* last, Element* to, Elements* self);  // 141452100: moves a range into raw memory

static __forceinline size_t GrownCapacity(size_t oldCapacity, size_t neededSize) {
    const size_t kMaxSize = 0x62B2E43DAFCEA6;
    if (oldCapacity > kMaxSize - (oldCapacity >> 1))
        return neededSize;
    const size_t grown = oldCapacity + (oldCapacity >> 1);
    return grown < neededSize ? neededSize : grown;
}

extern "C" Element* sub_1414511d0(Elements* self, Element* where) {
    const size_t kMaxSize = 0x62B2E43DAFCEA6;
    const size_t index = where - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == kMaxSize)
        std_vector_Xlen_56540();
    const size_t newSize = oldSize + 1;
    const size_t newCapacity = GrownCapacity(self->endOfBlock - self->first, newSize);
    Element* block = (Element*)g_bnet_ModDetails_dtor_pItem(newCapacity * sizeof(Element));

    Element* added = block + index;
    Element* constructed = added;  // the first of the elements that already exist in the new block
    added->ConstructDefault();
    try {
        if (where == self->last) {
            std_Uninitialized_move_52100(self->first, self->last, block, self);
        } else {
            std_Uninitialized_move_52100(self->first, where, block, self);
            constructed = block;
            std_Uninitialized_move_52100(where, self->last, added + 1, self);
        }
    } catch (...) {
        bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(self, constructed, added + 1);
        sub_141456840(self, block);
        throw;
    }

    if (self->first) {
        std_Destroy_range_50490(self->first, self->last, self);
        bnet::Free(self->first);
    }
    self->first = block;
    self->last = block + newSize;
    self->endOfBlock = block + newCapacity;
    return self->first + index;
}
