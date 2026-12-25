// name: bnet::ErrorNotification::operator=  // src: GUESS (confidence: medium) (NotifyError (sub_1413972d0) moves the message it built for a listener into the listener's callback with it)
// sub_141391970: move assignment of an error message for the listeners: the system's name and the additional information are
// moved (`other`'s are left empty), the message id and the error are copied. Returns `self`.
#include "bnet_b_fixed_string_move.h"

namespace {
// The message NotifyError (sub_1413972d0) hands to each listener; src: SHAPE
struct Struct_141391970_message {
    bnet::FixedString<0x28> system;        // 00  // src: GUESS (high) (NotifyError's "System: %s")
    unsigned short messageId;              // 48  // src: GUESS (high) ("MessageId: %u")
    long long error;                       // 50  // src: GUESS (high) ("Error: %s" of this code)
    bnet::FixedString<80> additionalInfo;  // 58  // src: GUESS (high) ("AdditionalInfo: %s")
};
static_assert(offsetof(Struct_141391970_message, messageId) == 0x48 && offsetof(Struct_141391970_message, error) == 0x50 &&
                  offsetof(Struct_141391970_message, additionalInfo) == 0x58,
              "Struct_141391970_message layout");
}  // namespace

extern "C" void FixedString_39_Append(bnet::FixedString<0x28>* self, const char* text, size_t length);  // 141270740: FixedString::Append
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length);  // 141271060: FixedString::Append

extern "C" Struct_141391970_message* sub_141391970(Struct_141391970_message* self /* src: GUESS (high) */, Struct_141391970_message* other /* src: GUESS (high) */) {
    bnet::MoveAssign(&self->system, &other->system, FixedString_39_Append);
    self->messageId = other->messageId;
    self->error = other->error;
    bnet::MoveAssign(&self->additionalInfo, &other->additionalInfo, FixedString_Append_71060);
    return self;
}
