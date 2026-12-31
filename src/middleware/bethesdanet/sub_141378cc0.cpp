// name: bnet::HttpResponseInfo::HttpResponseInfo  // src: GUESS (confidence: high) (move constructor)
// Move constructor: the texts of `other` are empty afterwards.
#include "bnet_callback.h"

using Text = bnet::InlineString<512>;
extern "C" void FixedString_Append_8baf0(Text* self, const char* text, size_t length) throw(...);  // 14128baf0: Append

static __forceinline void MoveConstruct(Text* self, Text* other) {
    self->Clear();
    FixedString_Append_8baf0(self, other->text, other->length);
    other->Clear();
}

extern "C" bnet::HttpResponseInfo* sub_141378cc0(bnet::HttpResponseInfo* self, bnet::HttpResponseInfo* other) noexcept {
    self->status = other->status;
    self->code = other->code;
    MoveConstruct(&self->serverMessage, &other->serverMessage);
    MoveConstruct(&self->additionalInformation, &other->additionalInformation);
    return self;
}
