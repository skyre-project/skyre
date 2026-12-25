// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor; items of 0x38 bytes)
// Copies a vector and its items.
#include "bs_game_types.h"
#include "msvc_vector_grow.h"
#include "msvc_std.h"

struct StdString {
    char bytes[0x20];
};
struct Item {
    void* unk00;                        // 00
    BSString name;                      // 08
    StdString text;                     // 18
};
static_assert(offsetof(Item, text) == 0x18 && sizeof(Item) == 0x38, "Item layout");
using Items = msvc::Vector<Item>;
extern "C" StdString* std_string_ctor_0cbc0(StdString* self, const StdString* other);  // 14010cbc0: std::string's copy constructor
extern "C" __declspec(noreturn) void std_vector_Xlen_8a7b0(void* self);  // throws std::length_error
extern "C" void DestroyElementRange_87870(Item* first, Item* last, Items* allocator);  // 141287870: destroys a range
extern "C" void std_vector_Tidy_8a250(Items* self);  // 14128a250: _Tidy

static __forceinline void CopyConstruct(Item* self, const Item* other) {
    self->unk00 = other->unk00;
    self->name.text = nullptr;
    self->name.length = 0;
    self->name.capacity = 0;
    BSString_Set_0d710(&self->name, TextOf(other->name.text), 0);
    std_string_ctor_0cbc0(&self->text, &other->text);
}

extern "C" Items* sub_1412888f0(Items* self, const Items* other) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    size_t size = other->last - other->first;
    if (size == 0)
        return self;
    if (size > ~(size_t)0 / sizeof(Item))
        std_vector_Xlen_8a7b0(self);
    self->first = (Item*)MemoryManager_AllocAligned_0ec50(size * sizeof(Item));
    self->last = self->first;
    self->endOfBlock = self->first + size;
    try {
        Item* to = self->first;
        for (const Item* item = other->first; item != other->last; ++item, ++to)
            CopyConstruct(to, item);
        DestroyElementRange_87870(to, to, self);  // the guard of the runtime's copy loop: nothing is left to destroy
        self->last = to;
    } catch (...) {
        std_vector_Tidy_8a250(self);
        throw;
    }
    return self;
}
