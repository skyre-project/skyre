// bnet_b_request.h -- more steps of the client library's requests, on top of bnet_request.h: building a request, saying that a
// member of the answer is missing, and finishing with an answer from JSON. Names: what the code does (src: GUESS (confidence:
// medium)); the messages are the exe's.
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_b_json_readers.h"
#include "bnet_request.h"

extern "C" long long bnet_ResultFromCoreError(int status, int code, void* context);  // 1413401a0: the library's error for an answer of the account service
extern "C" long long bnet_CommerceResultFromHttpStatus(int status, int code, void* context);  // 1413406c0: the library's error for an answer of the platform service

extern "C" void JsonWriter_ctor_ffec0(void* writer);  // 1412ffec0: JsonWriter's constructor
extern "C" void bnet_TextBuffers_Clear(void* writer);  // 14128b600: JsonWriter's destructor
extern "C" void bnet_Request_dtor_283c0(bnet::Request* self);  // 1413283c0: the destructor of the HTTP request
extern "C" void* bnet_Request_ctor_d39a0(bnet::Request* self, int service, const char* path, int hasBody, bool flag1, bool flag2);  // 1413d39a0: its constructor
extern "C" void bnet_Request_AddHeader_49740(bnet::Request* self, const wchar_t* header, const wchar_t** value);  // 141349740: sets a header of the HTTP request
extern "C" void bnet_Request_AddStandardHeaders(bnet::Request* self);  // 1413d4000
extern "C" void sub_1413d4070(bnet::Request* self);
extern "C" void bnet_Request_AddHeader_d4050(bnet::Request* self, const char* contentType);  // 1413d4050
extern "C" void bnet_Request_AddMaskedResponseField(bnet::Request* self, const char* name);  // 1413d45f0: a field that must not appear in the log
extern "C" void bnet_Request_AddSessionToken(bnet::Request* self, msvc::SharedPointer* session, bool flag);  // 1413d48b0: takes over the share

namespace bnet {

constexpr size_t kWriterOffset = 0x21FB8;

// What each request with a JSON body has behind the HTTP request.
__forceinline void* WriterOf(Request* self) { return (char*)self + kWriterOffset; }

__forceinline long long AccountErrorOf(const HttpResponse* response) {
    return bnet_ResultFromCoreError(response->status, response->code, response->context);
}
__forceinline long long PlatformErrorOf(const HttpResponse* response) {
    return bnet_CommerceResultFromHttpStatus(response->status, response->code, response->context);
}

// ---- the life of a request ------------------------------------------------------------------------------------------

// The base class of the requests that answer in JSON: takes the callback and asks the server for JSON. useCallback fills
// the callback's first fields.
struct JsonRequest : Request {          // the base class of the requests that answer in JSON
    void* unk23038;                     // src: SHAPE
};
__forceinline void ConstructJsonRequest(Request* self, const void* vtbl, int service, const char* path, int hasBody, bool flag1, bool flag2,
                                        OwnedPointer* callback, void (*useCallback)(Request* self)) {
    bnet_Request_ctor_d39a0(self, service, path, hasBody, flag1, flag2);
    self->vtbl = (const Request::Vtbl*)vtbl;
    JsonWriter_ctor_ffec0(WriterOf(self));
    self->callback = *callback;
    callback->object = nullptr;
    callback->deleter = nullptr;
    ((JsonRequest*)self)->unk23038 = nullptr;  // the last field of the base class
    useCallback(self);
    const wchar_t* json = L"application/json";
    bnet_Request_AddHeader_49740(self, L"Accept", &json);
}

__forceinline void SetVtbl(Request* self, const void* vtbl) { self->vtbl = (const Request::Vtbl*)vtbl; }

// Gives the request a share of its own of the session.
__forceinline void SetSession(Request* self, const msvc::SharedPointer* session) {
    msvc::SharedPointer share;
    CopyShared(&share, session);
    bnet_Request_AddSessionToken(self, &share, false);
}

// A std::shared_ptr parameter: the function that gets it lets go of it at the end.
struct SessionParameter {
    msvc::SharedPointer* session;
    __forceinline explicit SessionParameter(msvc::SharedPointer* parameter) : session(parameter) {}
    __forceinline ~SessionParameter() {
        if (session->count)
            session->count->Release();
    }
};

__forceinline void DestroyJsonRequest(Request* self, const void* vtbl) {
    SetVtbl(self, vtbl);
    self->callback.Reset();
    bnet_TextBuffers_Clear(WriterOf(self));
    bnet_Request_dtor_283c0(self);
}

// ---- answers --------------------------------------------------------------------------------------------------------

// Ends the request with an error.
__forceinline OwnedPointer* Fail(Request* self, OwnedPointer* result, long long error) {
    self->vtbl->Fail(self, result, error);
    return result;
}

// The answer lacks something that has to be there.
__forceinline OwnedPointer* FailMissingMember(Request* self, OwnedPointer* result, const char* message) {
    self->vtbl->SetMessage(self, message);
    return Fail(self, result, kMemberNotFound);
}
__forceinline OwnedPointer* FailMissingMember(Request* self, OwnedPointer* result, const char* message, const char* logMessage) {
    self->vtbl->SetMessage(self, message);
    LogJsonError(logMessage);
    return Fail(self, result, kMemberNotFound);
}

__forceinline bool FindMember(HttpResponse* response, const char* name, const void** member) {
    return FindJsonMemberDefault(bnet_HttpResponse_GetJson(response), name, member) == kJsonFound;
}

// Hands the callback over together with its own deleter.
__forceinline OwnedPointer* MoveCallback(Request* self, OwnedPointer* result) {
    *result = self->callback;
    self->callback.object = nullptr;
    self->callback.deleter = nullptr;
    return result;
}

// An object that belongs to this function until the callback takes it.
struct NewAnswer : TemporaryPointer {
    __forceinline NewAnswer(void* answer, void (*deleteAnswer)(void*)) {
        object = answer;
        deleter = deleteAnswer;
    }
};

// Fills the answer from JSON. If that fails, the request ends with the converter's error and message.
template <class Json>
__forceinline bool ReadAnswer(Request* self, OwnedPointer* result, const Json* json, void* answer, JsonConverter* convert) {
    long long error = 0;
    InlineString<512> message;
    message.Clear();
    convert(json, answer, &error, &message);
    if (error == 0)
        return true;
    self->vtbl->SetMessage(self, message.text);
    self->vtbl->Fail(self, result, error);
    return false;
}

__forceinline void StoreAnswer(Request* self, OwnedPointer* answer) {
    Callback<OwnedPointer>* callback = self->GetCallback<OwnedPointer>();
    callback->params.answer.TakeFrom(*answer);
    callback->hasAnswer = true;
}

__forceinline void StoreError(Request* self, long long error) { self->GetCallback<OwnedPointer>()->params.error = error; }

// FinishWithJson of bnet_request.h, for the requests that store the error before the answer.
__forceinline OwnedPointer* FinishWithJsonErrorFirst(Request* self, OwnedPointer* result, const void* json, OwnedPointer* answer,
                                                     JsonConverter* convert, long long error) {
    if (!ReadAnswer(self, result, json, answer->object, convert))
        return result;
    StoreError(self, error);
    StoreAnswer(self, answer);
    return self->ReturnCallback(result);
}

// An answer that is an array with room for the first items in itself; "platform.response" is the array.
using JsonArrayReader = void(const JsonReadContext* context, const char* name, JsonConvertFunction convertItem, void* array, bool optional, bool nullable);
__forceinline OwnedPointer* FinishWithJsonArray(Request* self, OwnedPointer* result, HttpResponse* response, OwnedPointer* answer,
                                                const char* converter, JsonArrayReader* readArray, JsonConvertFunction convertItem, long long error) {
    long long convertError = 0;
    InlineString<512> message;
    message.Clear();
    JsonReadContext context = {converter, bnet_HttpResponse_GetJson(response), &convertError, &message};
    readArray(&context, "platform.response", convertItem, answer->object, false, false);
    if (convertError != 0) {
        self->vtbl->SetMessage(self, message.text);
        return Fail(self, result, convertError);
    }
    StoreError(self, error);
    StoreAnswer(self, answer);
    return self->ReturnCallback(result);
}

// Answers that are just yes or no are kept in the callback itself.
__forceinline void StoreFlag(Request* self, bool value) {
    Callback<bool>* callback = self->GetCallback<bool>();
    callback->params.answer = value;
    callback->hasAnswer = true;
}
static_assert(offsetof(Callback<bool>, hasAnswer) == 0x4C0, "bnet Callback layout");
static_assert(offsetof(Callback<bool>, params) + offsetof(CallbackParams<bool>, answer) == 0x80, "bnet Callback layout");
static_assert(offsetof(Callback<VoidAnswer>, params) + offsetof(CallbackParams<VoidAnswer>, error) == 0x88, "bnet Callback layout");

}  // namespace bnet
