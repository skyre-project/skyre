// name: operator=  // src: GUESS (confidence: medium) (move assignment: copies the number and the pointer, then moves the text)
// Moves a record of a number, a pointer and a text.
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<50>;
struct Record {
    int unk00;                          // 00
    unsigned int pad04;                 // 04
    void* unk08;                        // 08
    String text;                        // 10
};
static_assert(offsetof(Record, text) == 0x10, "Record layout");

extern "C" void FixedString_Append_d1630(String* self, const char* text, size_t length);  // 1413d1630: Append

extern "C" Record* sub_1413d10c0(Record* self, Record* other) {
    self->unk00 = other->unk00;
    self->unk08 = other->unk08;
    bnet::MoveAssign(&self->text, &other->text, FixedString_Append_d1630);
    return self;
}
