// name: bnet::ContentText::ContentText  // src: GUESS (confidence: low) (copy constructor: three fixed strings and two numbers)
// Copy constructor.
#include "bnet_fixed_string.h"

struct ContentText {
    bnet::FixedString<64> unk000;       // 000
    bnet::FixedString<40> unk060;       // 060
    bnet::FixedString<2048> unk0a8;     // 0a8
    unsigned long long unk8c8;          // 8c8
    unsigned long long unk8d0;          // 8d0
};
static_assert(offsetof(ContentText, unk0a8) == 0xA8 && offsetof(ContentText, unk8c8) == 0x8C8, "ContentText layout");
extern "C" bnet::FixedString<64>* bnet_FixedString_64_ctor(bnet::FixedString<64>* self, const bnet::FixedString<64>* other);  // 1412940b0: copy constructor
extern "C" bnet::FixedString<40>* bnet_FixedString_assign_93ef0(bnet::FixedString<40>* self, const bnet::FixedString<40>* other);  // 141293ef0: copy constructor
extern "C" void FixedString_2047_Append(bnet::FixedString<2048>* self, const char* text, size_t length);  // 1412716a0: Append

extern "C" ContentText* sub_141294270(ContentText* self, const ContentText* other) {
    bnet_FixedString_64_ctor(&self->unk000, &other->unk000);
    bnet_FixedString_assign_93ef0(&self->unk060, &other->unk060);
    bnet::ClearString(&self->unk0a8);
    FixedString_2047_Append(&self->unk0a8, other->unk0a8.Get(), other->unk0a8.Length());
    self->unk8c8 = other->unk8c8;
    self->unk8d0 = other->unk8d0;
    return self;
}
