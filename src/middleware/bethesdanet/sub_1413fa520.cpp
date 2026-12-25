// name: move constructor  // src: GUESS (confidence: medium) (takes over the vector and moves the two members after it)
// Moves a record; `other` is empty afterwards.
#include "bnet_support.h"

struct Record {
    bnet::Vector<char> items;           // 00
    bnet::FixedString<32> text;         // 18
    void* unk58;                        // 58
    bnet::FixedString<40> name;         // 60
};
static_assert(offsetof(Record, name) == 0x60, "Record layout");

extern "C" void FixedString_FixedString_Move_f97b0(bnet::FixedString<32>* self, bnet::FixedString<32>* other);  // 1413f97b0: move constructors
extern "C" void FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 14130c6e0

extern "C" Record* sub_1413fa520(Record* self, Record* other) {
    self->items = other->items;
    other->items = {};
    FixedString_FixedString_Move_f97b0(&self->text, &other->text);
    self->unk58 = other->unk58;
    FixedString_FixedString_Move_0c6e0(&self->name, &other->name);
    return self;
}
