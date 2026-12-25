// name: bnet::(unknown)::SetEvent  // src: GUESS (confidence: low) (sub_14146cbd0 hands an event of three values and a text to it; the flag at 0x338 says that there is one)
// sub_14145f980: keeps an event: three values are copied, the text is moved (a text on the heap changes its owner, one in the
// buffer is copied; the event's text is empty afterwards), and the object notes that it has an event.
#include "bnet_b_fixed_string_move.h"

namespace {
using Text = bnet::FixedString<80>;

// Struct_14145f980_event: src: SHAPE
struct Struct_14145f980_event {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[6];
    bnet::FixedString<80> text;  // 18  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14145f980_event, text) == 0x18 && sizeof(Struct_14145f980_event) == 0x88, "Struct_14145f980_event layout");

// Struct_14145f980_self: keeps a copy of the event at 0x80; src: SHAPE
struct Struct_14145f980_self {
    unsigned char _pad_000[0x80];
    unsigned long long eventUnk00;      // 080  // src: GUESS (medium)
    unsigned long long eventUnk08;      // 088  // src: GUESS (medium)
    unsigned short eventUnk10;          // 090  // src: GUESS (medium)
    unsigned char _pad_092[6];
    bnet::FixedString<80> eventText;  // 098  // src: GUESS (medium)
    unsigned char _pad_108[0x230];
    bool hasEvent;  // 338  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14145f980_self, eventText) == 0x98 && offsetof(Struct_14145f980_self, hasEvent) == 0x338, "Struct_14145f980_self layout");
}  // namespace

extern "C" void FixedString_Append_71060(Text* self, const char* text, size_t length);  // 141271060: FixedString::Append

extern "C" void sub_14145f980(Struct_14145f980_self* self /* src: GUESS (high) */, Struct_14145f980_event* event /* src: GUESS (medium) */) {
    self->eventUnk00 = event->unk00;
    self->eventUnk08 = event->unk08;
    self->eventUnk10 = event->unk10;
    bnet::MoveAssign(&self->eventText, &event->text, FixedString_Append_71060);
    self->hasEvent = true;
}
