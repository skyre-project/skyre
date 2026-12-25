// name: bnet::MediaUploadInitiateRequest::OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names the class)
// MediaUploadInitiateRequest: the server has answered. Reads where to send the media file and gives the callback away.
#include "bnet_b_fixed_string.h"
#include "bnet_request.h"

struct Answer {  // UploadTarget
    bnet::FixedString<256> uploadId;       // 000
    bnet::FixedString<2048> presignedUrl;  // 120
};
static_assert(offsetof(Answer, presignedUrl) == 0x120 && sizeof(Answer) == 0x940, "MediaUploadInitiateResponse layout");
static_assert(offsetof(bnet::Callback<Answer>, hasAnswer) == 0xDF8, "Callback layout");

extern "C" void bnet_Request_KeepResponse_64f80(bnet::Request* self, HttpResponse* response);  // 141364f80: keeps status, code and message for the game
extern "C" Answer* bnet_MediaUploadInitiateResponse_assign(Answer* self, Answer* other);  // 141364860: move assignment
extern "C" void sub_1413647d0(Answer* self);  // destructor
extern "C" bnet::JsonConverter bnet_ConvertMediaUploadInitiateResponse;

struct LocalAnswer : Answer {
    __forceinline LocalAnswer() : Answer{} {
        bnet::SetEmpty(&uploadId);
        bnet::SetEmpty(&presignedUrl);
    }
    __forceinline ~LocalAnswer() { sub_1413647d0(this); }
};

extern "C" bnet::OwnedPointer* sub_141364bf0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_64f80(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }
    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in MediaUploadInitiateRequest: \"platform.response\" not found", &json))
        return result;
    LocalAnswer answer;
    long long convertError = 0;
    bnet::InlineString<512> message;
    message.Clear();
    bnet_ConvertMediaUploadInitiateResponse(json, &answer, &convertError, &message);
    if (convertError != 0) {
        self->vtbl->SetMessage(self, message.text);
        self->vtbl->Fail(self, result, convertError);
        return result;
    }
    bnet::Callback<Answer>* callback = self->GetCallback<Answer>();
    bnet_MediaUploadInitiateResponse_assign(&callback->params.answer, &answer);
    callback->hasAnswer = true;
    self->GetCallback<Answer>()->params.error = 0;
    return self->ReturnCallback(result);
}
