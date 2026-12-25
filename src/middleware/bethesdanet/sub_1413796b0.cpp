// name: bnet::<request>::OnResponse  // src: GUESS (confidence: medium) (stores the HTTP state and the error of the answer in the callback)
// The answer of the server is there. The callback gets its HTTP state, the server's message and the error, then the caller gets
// the callback.
#include "bnet_request.h"

struct TextView {
    const char* text;                   // 00
    size_t length;                      // 08
};
using Message = bnet::InlineString<512>;
extern "C" const TextView* bnet_HttpResponse_GetErrorMessage(HttpResponse* response, TextView* result);  // 1413e07b0: the server's message
extern "C" Message* json_Unescape_768e0(const TextView* json, Message* buffer);  // 1413768e0: replaces escape sequences
extern "C" void FixedString_Append_8baf0(Message* self, const char* text, size_t length);  // 14128baf0: Append
extern "C" bnet::HttpResponseInfo* bnet_HttpResponseInfo_ctor(bnet::HttpResponseInfo* self, bnet::HttpResponseInfo* other);  // 141378cc0: move constructor
extern "C" long long bnet_ResultFromHttpStatus_Thunk(int status, int code, void* context);  // 14133f8a0: the library's error

static __forceinline void StoreResponse(bnet::Request* self, HttpResponse* response) {
    TextView view;
    Message unescaped;
    bnet::HttpResponseInfo info;
    int code = response->code;
    int status = response->status;
    Message* message = json_Unescape_768e0(bnet_HttpResponse_GetErrorMessage(response, &view), &unescaped);
    info.status = status;
    info.code = code;
    info.serverMessage.Clear();
    FixedString_Append_8baf0(&info.serverMessage, message->text, message->length);
    message->Clear();
    info.additionalInformation.Clear();
    bnet_HttpResponseInfo_ctor(&self->GetCallback<bnet::VoidAnswer>()->params.response, &info);
}

extern "C" bnet::OwnedPointer* sub_1413796b0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    StoreResponse(self, response);
    using GetMessageText = const char*(bnet::Request * self, int status, int code);
    self->vtbl->SetMessage(self, ((GetMessageText*)self->vtbl->slot28)(self, response->status, response->code));
    long long error = bnet_ResultFromHttpStatus_Thunk(response->status, response->code, response->context);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }
    return bnet::FailRequest<bnet::VoidAnswer>(self, result, error);
}
