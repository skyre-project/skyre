// name: `scalar deleting destructor'  // src: GUESS (confidence: high) (destroys the members in reverse order; bit 0 of the flags frees the object's 0x380 bytes)
// Destroys an item of 0x380 bytes, and frees it if the flags say so.
#include "bnet_support.h"

struct Value;
struct Values {  // a vector that keeps its first items inside itself
    Value* first;                       // 00
    Value* last;                        // 08
    Value* endOfBlock;                  // 10
    char unk18[0x128];                  // 18
};
struct Item {
    char unk000[0x28];                  // 000
    bnet::Vector<char> text;            // 028  a fixed string
    char unk040[0xE0];                  // 040
    char unk120[0x30];                  // 120
    bool hasUnk148;                     // 150  the flag of an optional
    char unk151[0xB];                   // 151
    bool hasUnk154;                     // 15C  another one
    char unk15D[3];                     // 15D
    char unk160[0xE0];                  // 160
    Values values;                      // 240
};
static_assert(offsetof(Item, unk120) == 0x120, "Item layout");
static_assert(offsetof(Item, values) == 0x240, "Item layout");
static_assert(sizeof(Item) == 0x380, "Item size");

extern "C" void bnet_FixedVector_0x60_clear(Values* self);  // 141274470: clears the vector
extern "C" void std_Destroy_range_a3210(Values* self, Value* first, Value* last);  // 1412a3210: destroys the items of a range
extern "C" void sub_1413fbc70(void* member);  // destructors of members
extern "C" void std_vector_dtor_6e660(void* member);  // 14126e660
extern "C" void operator_delete_sized(void* memory, size_t size);  // 1415a743c: operator delete

extern "C" Item* sub_1413fbf60(Item* self, unsigned int flags) {
    Values* values = &self->values;
    bnet_FixedVector_0x60_clear(values);
    if (values->first) {
        std_Destroy_range_a3210(values, values->first, values->last);
        bnet::Free(values->first);
        values->first = nullptr;
        values->last = nullptr;
        values->endOfBlock = nullptr;
    }
    sub_1413fbc70(self->unk160);
    if (self->hasUnk154)
        self->hasUnk154 = false;
    if (self->hasUnk148)
        self->hasUnk148 = false;
    std_vector_dtor_6e660(self->unk120);
    self->text.FreeBlock();
    if (flags & 1)
        operator_delete_sized(self, sizeof(Item));
    return self;
}
