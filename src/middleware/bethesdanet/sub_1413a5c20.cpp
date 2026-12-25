// name: Callback::SetResponse  // src: GUESS (confidence: medium) (copies the HTTP state into the callback)
// Puts the HTTP state of an answer into a callback.
#include "bnet_callback.h"

extern "C" void FixedString_Append_8baf0(bnet::InlineString<512>* self, const char* text, size_t length);  // 14128baf0: Append

static __forceinline void Assign(bnet::InlineString<512>* to, const bnet::InlineString<512>* from) {
    to->Clear();
    FixedString_Append_8baf0(to, from->text, from->length);
}
static __forceinline void Assign(bnet::HttpResponseInfo* to, const bnet::HttpResponseInfo* from) {
    to->status = from->status;
    to->code = from->code;
    Assign(&to->serverMessage, &from->serverMessage);
    Assign(&to->additionalInformation, &from->additionalInformation);
}

extern "C" void sub_1413a5c20(bnet::Callback<bnet::OwnedPointer>* self, const bnet::HttpResponseInfo* response) {
    Assign(&self->params.response, response);
}
