// bnet_request.h -- the requests of the client library: an HTTP request that owns the callback of the game and hands it back,
// filled in, when the answer is there. src: GUESS (confidence: medium) (layouts and slots as the functions use them; the requests
// are named by their messages, e.g. "JSON response error in ListAuthoredContentRequest")
#pragma once
#include "bnet_callback.h"
#include "bnet_http_response.h"
#include "bnet_request_object.h"
#include "bnet_shared_ptr.h"

extern "C" long long bnet_Mods_MapError(int status, int code, void* context);  // 14133fbb0: the library's error for an HTTP answer
extern "C" bool bnet_HttpResponse_HasError(const struct HttpResponse* response);  // 1413e0e90: the answer is an error
extern "C" const void* bnet_HttpResponse_GetJson(struct HttpResponse* response);  // 1413e05f0: the answer as JSON
extern "C" int FindJsonMemberDefault(const void* json, const char* path, const void** member);  // 1413e6bd0: finds a member; 0 is success
extern "C" int DAT_1420d5040;                                                     // the channel's number, "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel

namespace bnet {

__forceinline long long ErrorOf(const HttpResponse* response) {
    return bnet_Mods_MapError(response->status, response->code, response->context);
}

constexpr long long kMemberNotFound = 0x1000000010001;


// ---- one request from start to end ----------------------------------------------------------------------------------

// Takes the callback with an error in it out of the request.
template <class Answer, size_t kCallbackOffset>
__forceinline OwnedPointer* FailRequest(RequestOf<kCallbackOffset>* self, OwnedPointer* result, long long error) {
    self->template GetCallback<Answer>()->params.error = error;
    return self->ReturnCallback(result);
}

// Allocates a request and constructs it. The constructor takes over a new share of the session; what it returns is the request.
template <class Construct, class... Args>
__forceinline void* NewRequest(const msvc::SharedPointer* session, Construct* construct, Args... args) {
    void* memory = DAT_143356368(kRequestSize);
    msvc::SharedPointer share;
    CopyShared(&share, session);
    return construct(memory, &share, args...);
}

// ---- answers in JSON ------------------------------------------------------------------------------------------------

// Looks up the part of the answer that matters. Without it the request ends with an error, and the caller is done.
__forceinline bool FindPlatformResponse(Request* self, OwnedPointer* result, HttpResponse* response, const char* logMessage, const void** member) {
    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson(response), "platform.response", member) == 0)
        return true;
    self->vtbl->SetMessage(self, "\"platform.response\" not found in Json");
    Log(DAT_1420d5040, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, logMessage);
    self->vtbl->Fail(self, result, kMemberNotFound);
    return false;
}

// Reads the answer from JSON. On success error stays 0; otherwise it is set, with a text in message.
using JsonConverter = void(const void* json, void* answer, long long* error, InlineString<512>* message);

// Fills the answer from JSON, puts it into the callback together with the error of the request, and gives the callback away.
__forceinline OwnedPointer* FinishWithJson(Request* self, OwnedPointer* result, const void* json, OwnedPointer* answer, JsonConverter* convert, long long error) {
    long long convertError = 0;
    InlineString<512> message;
    message.Clear();
    convert(json, answer->object, &convertError, &message);
    if (convertError != 0) {
        self->vtbl->SetMessage(self, message.text);
        self->vtbl->Fail(self, result, convertError);
        return result;
    }
    Callback<OwnedPointer>* callback = self->GetCallback<OwnedPointer>();
    callback->params.answer.TakeFrom(*answer);
    callback->hasAnswer = true;
    self->GetCallback<OwnedPointer>()->params.error = error;
    return self->ReturnCallback(result);
}

}  // namespace bnet
