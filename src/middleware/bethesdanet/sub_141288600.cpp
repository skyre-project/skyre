// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor; the items are 0x150 bytes long)
// The copy constructor of a vector. When an item's copy throws, the block is given back.
#include "msvc_std.h"

struct Item {
    char bytes[0x150];
};
using Vector = msvc::Vector<Item>;
extern "C" void std_vector_Xlen_8a6f0(Vector* self);  // 14128a6f0: throws
extern "C" Item* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: std::_Allocate
extern "C" Item* std_Uninitialized_copy_0x150(const Item* first, const Item* last, Item* to, Vector* allocator);  // 141288220: copies the items
extern "C" void std_vector_dtor_8a070(Vector* self);  // 14128a070: destroys what there is

extern "C" Vector* sub_141288600(Vector* self, const Vector* other) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    size_t size = other->last - other->first;
    if (size == 0)
        return self;
    if (size > ~(size_t)0 / sizeof(Item))
        std_vector_Xlen_8a6f0(self);
    Item* block = MemoryManager_AllocAligned_0ec50(size * sizeof(Item));
    try {
        self->first = block;
        self->last = block;
        self->endOfBlock = self->first + size;
        self->last = std_Uninitialized_copy_0x150(other->first, other->last, self->first, self);
    } catch (...) {
        std_vector_dtor_8a070(self);
        throw;
    }
    return self;
}
