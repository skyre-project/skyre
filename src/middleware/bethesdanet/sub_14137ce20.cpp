// name: bnet::Messages::MessagePart::MessagePart_MoveMembers  // src: GUESS (confidence: medium) (Move-constructs a record at a1 from a2 (vector-like header at +0..0x20, sub-objects at +0x820/+0x860/+0x900, qword at +0x960))
// Moves a part of a message.
#include "bnet_b_fixed_string_move.h"
#include "bnet_messages.h"

using bnet::Messages::MessagePart;

extern "C" void FixedString_2047_Append(bnet::FixedString<2048>* self, const char* text, size_t length) throw(...);  // 1412716a0
extern "C" void FixedString_FixedString_Move_7c310(bnet::FixedString<32>* self, bnet::FixedString<32>* other) throw(...);  // 14137c310: move constructor
extern "C" void FixedString_FixedString_Move_7c520(bnet::FixedString<128>* self, bnet::FixedString<128>* other) throw(...);  // 14137c520: the same
extern "C" void FixedString_FixedString_Move_7c470(bnet::FixedString<64>* self, bnet::FixedString<64>* other) throw(...);  // 14137c470: the same

extern "C" MessagePart* sub_14137ce20(MessagePart* self, MessagePart* other) noexcept {
    bnet::MoveConstruct(&self->url, &other->url, FixedString_2047_Append);
    FixedString_FixedString_Move_7c310(&self->contentType, &other->contentType);
    FixedString_FixedString_Move_7c520(&self->fileName, &other->fileName);
    FixedString_FixedString_Move_7c470(&self->title, &other->title);
    self->size = other->size;
    return self;
}
