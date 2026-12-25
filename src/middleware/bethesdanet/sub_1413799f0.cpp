// name: bnet::JsonRequest::OnResponse  // src: GUESS (confidence: medium) (turns the HTTP answer into the callback's answer)
// Puts the state of the HTTP answer and the answer from JSON into the callback. An error of the server counts more than one in the JSON.
#include "bnet_request.h"

using Request = bnet::RequestOf<0x21FD0>;
using Message = bnet::InlineString<512>;

struct AnswerRequest {
    Request request;                    // 00000
    bnet::OwnedPointer answer;          // 21fe0  filled from the JSON
};
static_assert(offsetof(AnswerRequest, answer) == 0x21FE0, "AnswerRequest layout");

struct TextView {
    const char* text;                   // 00
    size_t length;                      // 08
};

using GetStatusText = const char*(Request* self, int status, int code);

extern "C" TextView* bnet_HttpResponse_GetErrorMessage(HttpResponse* self, TextView* message);  // 1413e07b0: GetErrorMessage
extern "C" Message* json_Unescape_768e0(const TextView* json, Message* text);  // 1413768e0: json::Unescape
extern "C" void FixedString_Append_8baf0(Message* self, const char* text, size_t length);  // 14128baf0: FixedString::Append
extern "C" void FixedString_Append_28a50(Message* self, const char* text);  // 141328a50: the same up to the text's end
extern "C" bnet::HttpResponseInfo* bnet_HttpResponseInfo_ctor(bnet::HttpResponseInfo* self, bnet::HttpResponseInfo* other);  // 141378cc0: move assignment
extern "C" long long bnet_ResultFromHttpStatus_Thunk(int status, int code, void* context);  // 14133f8a0: the library's error for an HTTP answer
extern "C" void bnet_CustomDataConverter_Convert_0abb0(const void* json, void* answer, long long* error, Message* message);  // 14140abb0: reads the answer
extern "C" void bnet_Callback_SetAnswer_763c0(void* callback, bnet::OwnedPointer* answer);  // 1413763c0: SetAnswer

static __forceinline void StoreResponse(Request* self, HttpResponse* response) {
    int code = response->code;
    int status = response->status;
    const char* statusText = ((GetStatusText*)self->vtbl->slot28)(self, status, code);
    TextView json;
    Message buffer;
    Message* message = json_Unescape_768e0(bnet_HttpResponse_GetErrorMessage(response, &json), &buffer);
    bnet::HttpResponseInfo info;
    info.status = status;
    info.code = code;
    info.serverMessage.Clear();
    FixedString_Append_8baf0(&info.serverMessage, message->text, message->length);
    message->Clear();
    info.additionalInformation.Clear();
    FixedString_Append_28a50(&info.additionalInformation, statusText);
    bnet_HttpResponseInfo_ctor(&self->GetCallback<bnet::OwnedPointer>()->params.response, &info);
}

extern "C" bnet::OwnedPointer* sub_1413799f0(AnswerRequest* self, bnet::OwnedPointer* result, HttpResponse* response) {
    Request* request = &self->request;
    StoreResponse(request, response);
    long long error = bnet_ResultFromHttpStatus_Thunk(response->status, response->code, response->context);
    Message message;
    message.Clear();
    long long jsonError = 0;
    void* answer = self->answer.object;
    bnet_CustomDataConverter_Convert_0abb0(bnet_HttpResponse_GetJson(response), answer, &jsonError, &message);
    if (jsonError == 0)
        bnet_Callback_SetAnswer_763c0(request->callback.object, &self->answer);
    if (error == 0)
        error = jsonError;
    if (error == 0)
        return bnet::FailRequest<bnet::OwnedPointer>(request, result, 0);
    request->vtbl->SetMessage(request, message.text);
    request->vtbl->Fail(request, result, error);
    return result;
}
