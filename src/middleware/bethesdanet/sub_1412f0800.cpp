// name: bnet::AsyncOperation::SetResponse  // src: GUESS (confidence: medium) (copies the HTTP state to +90)
// Keeps the HTTP state of the finished request.
#include "bnet_callback.h"

struct AsyncOperation {
    char unk000[0x90];                  // 000
    bnet::HttpResponseInfo response;    // 090
};
extern "C" void FixedString_Append_8baf0(bnet::InlineString<512>* self, const char* text, size_t length);  // 14128baf0: Append

extern "C" void sub_1412f0800(AsyncOperation* self, const bnet::HttpResponseInfo* other) {
    bnet::HttpResponseInfo* response = &self->response;
    response->status = other->status;
    response->code = other->code;
    response->serverMessage.Clear();
    FixedString_Append_8baf0(&response->serverMessage, other->serverMessage.text, other->serverMessage.length);
    response->additionalInformation.Clear();
    FixedString_Append_8baf0(&response->additionalInformation, other->additionalInformation.text, other->additionalInformation.length);
}
