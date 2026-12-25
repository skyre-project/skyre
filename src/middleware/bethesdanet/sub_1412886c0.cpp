// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor; items of 0x78 bytes)
// Copies a vector and its items.
#include "bs_game_types.h"
#include "msvc_vector_grow.h"
#include "msvc_std.h"

struct SubItem {
    char bytes[0x38];
};
struct Item {
    void* unk00;                        // 00
    int unk08;                          // 08
    int pad0c;                          // 0c
    void* unk10;                        // 10
    void* unk18;                        // 18
    bool unk20;                         // 20
    char pad21[7];                      // 21
    BSString name;                      // 28
    long long unk38[3];                 // 38
    msvc::Vector<SubItem> parts;        // 50
    void* unk68;                        // 68
    void* unk70;                        // 70
};
static_assert(offsetof(Item, parts) == 0x50 && sizeof(Item) == 0x78, "Item layout");
extern "C" void std_vector_ctor_888f0(msvc::Vector<SubItem>* self, const msvc::Vector<SubItem>* other);  // 1412888f0: copy constructor
extern "C" __declspec(noreturn) void std_vector_Xlen_8a710(void* self);  // throws std::length_error
extern "C" void std_vector_dtor_8a130(msvc::Vector<Item>* self);  // 14128a130: _Tidy

static __forceinline void CopyConstruct(Item* self, const Item* other) {
    self->unk00 = other->unk00;
    self->unk08 = other->unk08;
    self->unk10 = other->unk10;
    self->unk18 = other->unk18;
    self->unk20 = other->unk20;
    self->name.text = nullptr;
    self->name.length = 0;
    self->name.capacity = 0;
    BSString_Set_0d710(&self->name, TextOf(other->name.text), 0);
    for (int i = 0; i < 3; ++i)
        self->unk38[i] = other->unk38[i];
    std_vector_ctor_888f0(&self->parts, &other->parts);
    self->unk68 = other->unk68;
    self->unk70 = other->unk70;
}

extern "C" msvc::Vector<Item>* sub_1412886c0(msvc::Vector<Item>* self, const msvc::Vector<Item>* other) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    size_t size = other->last - other->first;
    if (size == 0)
        return self;
    if (size > ~(size_t)0 / sizeof(Item))
        std_vector_Xlen_8a710(self);
    self->first = (Item*)MemoryManager_AllocAligned_0ec50(size * sizeof(Item));
    self->last = self->first;
    self->endOfBlock = self->first + size;
    try {
        Item* to = self->first;
        for (const Item* item = other->first; item != other->last; ++item, ++to)
            CopyConstruct(to, item);
        self->last = to;
    } catch (...) {
        std_vector_dtor_8a130(self);
        throw;
    }
    return self;
}
