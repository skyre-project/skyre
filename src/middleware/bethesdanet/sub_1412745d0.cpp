// name: bnet::FixedVector::clear  // src: GUESS (confidence: high) (the items are 0x800 bytes long: a vector and two fixed strings)
// Destroys all items, in the vector itself or on the heap. The heap block stays.
#include "bnet_vector.h"

struct Item {
    char unk000[0x738];                 // 000  begins with a FixedVector
    bnet::FixedString<72> unk738;       // 738
    bnet::FixedString<64> unk7a0;       // 7a0
};
static_assert(offsetof(Item, unk7a0) == 0x7A0 && sizeof(Item) == 0x800, "Item layout");
using Items = bnet::SmallVector<Item, 1>;
extern "C" void bnet_FixedVector_clear_747a0(void* vector);  // 1412747a0: clears the vector at the beginning
extern "C" void std_vector_dtor_73ee0(void* vector);  // 141273ee0: destructor of its heap part
extern "C" Item* bnet_FullObj_delete(Item* self, unsigned flags);  // 14126fe60: scalar deleting destructor

extern "C" void sub_1412745d0(Items* self) {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            Item* item = &self->inlineItems[i];
            ((bnet::Vector<char>*)&item->unk7a0)->FreeBlock();
            ((bnet::Vector<char>*)&item->unk738)->FreeBlock();
            bnet_FixedVector_clear_747a0(item->unk000);
            std_vector_dtor_73ee0(item->unk000);
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](Item* item) { bnet_FullObj_delete(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
}
