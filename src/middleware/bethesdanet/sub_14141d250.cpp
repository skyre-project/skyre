// name: bnet::NotificationFrame::NotificationFrame(NotificationFrame&&)  // src: GUESS (confidence: medium) (the move constructor of the frame that sub_14141f4e0 parses: system id, message id, payload)
// sub_14141d250: moves a notification frame into new memory: the two ids are copied, the payload (a FixedString of 2000
// bytes of room) is moved, so `other` keeps an empty payload. Returns self.
#include "bnet_b_fixed_string_move.h"

namespace {
// A notification frame (as in sub_14141f7f0): system id, message id, payload; src: SHAPE
struct Struct_14141d250_frame {
    unsigned short systemId;            // 00
    unsigned short messageId;           // 02
    unsigned char _pad_04[4];
    bnet::FixedString<2000> payload;  // 08
};
static_assert(offsetof(Struct_14141d250_frame, payload) == 0x08, "Struct_14141d250_frame layout");

using Frame = Struct_14141d250_frame;
}  // namespace

extern "C" void FixedString_Append_93440(bnet::FixedString<2000>* self, const char* text, size_t length);  // 141393440: Append

extern "C" Frame* sub_14141d250(Frame* self /* src: GUESS (high) */, Frame* other /* src: GUESS (high) */) {
    self->systemId = other->systemId;
    self->messageId = other->messageId;
    bnet::MoveConstruct(&self->payload, &other->payload, FixedString_Append_93440);
    return self;
}
