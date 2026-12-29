// name: bnet::User::OnCheckDone  // src: GUESS (confidence: low) (the lambda of a Callback<bool> (sub_1413aac90) hands it the answer and the number of the check; it counts the open checks down)
// sub_1413ab5b0: the answer of one of the user's checks. The first answer, and every failure, goes to the user's error log
// (a failure is also reported there and ends it). Otherwise the progress grows, the answer is passed on with its number,
// and when no check is open any more: in state 3 the next request is posted to the user's executor, else the progress is
// full. The answer is taken by value.
#include <intrin.h>
#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"
#include "bnet_fixed_string.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

extern "C" char DAT_141ad8118[];  // the vtable of the callback this function makes
extern "C" char DAT_141b03670[];  // the vtable of its lambda

namespace {

using Message = bnet::InlineString<512>;

struct Executor;
struct ExecutorVtbl {
    void (*Post)(Executor* self, bnet::OwnedPointer* task);  // 00  the task is passed by value: the callee destroys it
};
struct Executor {
    const ExecutorVtbl* vtbl;
};

// The responses the error log keeps: six older ones with two more fields, and the last.
struct LoggedResponse {  // src: SHAPE
    bnet::HttpResponseInfo info;
    bool flag;  // src: GUESS (confidence: low) (unknown use: only moved)
    unsigned long long value;
};
static_assert(sizeof(LoggedResponse) == sizeof(bnet::HttpResponseInfo) + 0x10, "LoggedResponse layout");  // 0x438
const int kOlderResponses = 6;
struct ResponseHistory {  // src: SHAPE
    LoggedResponse older[kOlderResponses];
    bnet::HttpResponseInfo last;  // after the six
};
static_assert(sizeof(ResponseHistory) == kOlderResponses * sizeof(LoggedResponse) + sizeof(bnet::HttpResponseInfo), "ResponseHistory layout");  // 0x1D78

struct ErrorLog;
struct ErrorLogVtbl {
    void* slot00;
    void* slot08;
    void* (*Slot10)(ErrorLog* self);  // 10  src: GUESS (confidence: low) (something that, when there, keeps the error out of the log)
};
struct ErrorLog {  // src: SHAPE
    const ErrorLogVtbl* vtbl;  // 00
    char unk08[0x88];
    long long error;                    // 90
    ResponseHistory history;            // 98
};
static_assert(offsetof(ErrorLog, error) == 0x90 && offsetof(ErrorLog, history) == 0x98, "ErrorLog layout");

struct User {  // src: SHAPE
    char unk000[0x18];
    Executor executor;  // 018
    char unk020[0x128];
    float progress;                     // 148
    float step;                         // 14C
    char unk150[0x8];
    char session[0x28];  // 158  a Session
    char unk180[0x18];
    ErrorLog* errors;  // 198
    char unk1A0[0x8];
    void* unk1A8;  // 1A8
    char unk1B0[0x10];
    long long openChecks;  // 1C0
};
static_assert(offsetof(User, progress) == 0x148 && offsetof(User, session) == 0x158 && offsetof(User, errors) == 0x198, "User layout");
static_assert(offsetof(User, unk1A8) == 0x1A8 && offsetof(User, openChecks) == 0x1C0, "User layout");

struct UserFunctor {  // the lambda of the callback: it keeps the user
    const void* vtbl;                   // 00
    User* user;                         // 08
};

struct CheckDone {  // what goes to sub_1413ac1c0; src: SHAPE
    int index;
    bool answer;
};

}  // namespace

extern "C" void bnet_DocumentStatus_ctor_abc90(ResponseHistory* self);  // 1412abc90: src: GUESS (confidence: low) (the constructor of the history)
extern "C" void FixedString_Append_28a50(Message* self, const char* text);  // 141328a50: FixedString::Append, up to the zero
extern "C" void FixedString_Append_8baf0(Message* self, const char* text, size_t length);  // 14128baf0: FixedString::Append
extern "C" void bnet_SetStepResult(ResponseHistory* self, int unk, long long error, bnet::HttpResponseInfo* response);  // 1414250e0: src: GUESS (confidence: low) (logs the failure)
extern "C" void FixedVector_push_back_ac1c0(void* self, CheckDone* done);  // 1413ac1c0
extern "C" void bnet_TokenUpgradeTask_HasUser(User* self);  // 1413aa5e0
extern "C" msvc::SharedPointer* bnet_unknown_GetShared(void* session, msvc::SharedPointer* result);  // 141305a60: a copy of the shared pointer at +18
extern "C" unsigned bnet_Session_GetNumber7F0_Locked(void* sessionObject);  // 141308b50: the user's state
extern "C" void DestroyObject_abe80(void* functor);  // 1413abe80: destroys the lambda in its buffer
extern "C" void bnet_DeleteObject_a8ea0(void* callback);  // 1412a8ea0: deletes the heap callback
extern "C" const char* bnet_Legal_GetFormatName(int which);  // 141318050: src: GUESS (confidence: low) (a text of the client)
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_ae090(bnet::FixedString<0x20>* self, const char* text, size_t length);  // 1412ae090: FixedString::Append
extern "C" void* bnet_Legal_ListDocumentsRequest_ctor_242a0(void* self, void* session, bnet::FixedString<0x20>* name, bnet::OwnedPointer* callback);  // 1414242a0: the request's constructor
extern "C" void bnet_DeleteObject_a41f0(void* request);  // 1413a41f0: deletes the request
extern "C" bnet::OwnedPointer* bnet_MakeHttpTask(bnet::OwnedPointer* result, bnet::OwnedPointer* operation, void* unk);  // 1413e55a0: the task that runs an operation

namespace {

__forceinline void MoveMessage(Message* to, Message* from) {
    to->Clear();
    FixedString_Append_8baf0(to, from->text, from->length);
    from->Clear();
}

__forceinline void MoveResponse(bnet::HttpResponseInfo* to, bnet::HttpResponseInfo* from) {
    to->status = from->status;
    to->code = from->code;
    MoveMessage(&to->serverMessage, &from->serverMessage);
    MoveMessage(&to->additionalInformation, &from->additionalInformation);
}

// The history becomes a fresh one whose last response is this one.
__forceinline void RecordResponse(User* self, const bnet::HttpResponseInfo* response) {
    const int status = response->status;
    const int code = response->code;
    ResponseHistory fresh;
    bnet_DocumentStatus_ctor_abc90(&fresh);
    fresh.last.status = status;
    fresh.last.code = code;
    fresh.last.serverMessage.Clear();
    FixedString_Append_28a50(&fresh.last.serverMessage, response->serverMessage.text);
    fresh.last.additionalInformation.Clear();
    FixedString_Append_28a50(&fresh.last.additionalInformation, response->additionalInformation.text);
    ResponseHistory* history = &self->errors->history;
    for (int i = 0; i < kOlderResponses; ++i) {
        MoveResponse(&history->older[i].info, &fresh.older[i].info);
        history->older[i].flag = fresh.older[i].flag;
        history->older[i].value = fresh.older[i].value;
    }
    MoveResponse(&history->last, &fresh.last);
}

__forceinline unsigned UserState(User* user) {
    msvc::SharedPointer session;
    bnet_unknown_GetShared(user->session, &session);
    const unsigned state = bnet_Session_GetNumber7F0_Locked(session.object);
    if (session.count)
        session.count->Release();
    return state;
}

__forceinline void PostTask(User* user, bnet::OwnedPointer* operation) {
    bnet::OwnedPointer made;
    bnet::OwnedPointer* source = bnet_MakeHttpTask(&made, operation, nullptr);
    alignas(16) bnet::OwnedPointer task = *source;  // 16-aligned, as retail passes it
    source->object = nullptr;
    source->deleter = nullptr;
    user->executor.vtbl->Post(&user->executor, &task);
    made.Reset();
}

__forceinline void StartNextRequest(User* user) {
    bnet::Callback<bnet::OwnedPointer>* callback = (bnet::Callback<bnet::OwnedPointer>*)g_bnet_ModDetails_dtor_pItem(sizeof(bnet::Callback<bnet::OwnedPointer>));
    UserFunctor* functor = (UserFunctor*)callback->callableBuffer;
    functor->user = user;
    functor->vtbl = DAT_141b03670;
    callback->callable.object = functor;
    callback->callable.deleter = DestroyObject_abe80;
    callback->params.operationId = ~0ull;
    callback->params.answer.object = nullptr;
    callback->params.answer.deleter = nullptr;
    callback->params.error = 0;
    bnet::ClearResponse(&callback->params.response);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
    callback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocator_bnet_Legal;
    bnet::TemporaryPointer owner;
    owner.object = callback;
    owner.deleter = bnet_DeleteObject_a8ea0;

    const char* text = bnet_Legal_GetFormatName(1);
    bnet::FixedString<0x20> name;
    bnet::SetEmpty(&name);
    if (text)
        FixedString_Append_ae090(&name, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");

    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    bnet::OwnedPointer request;
    request.object = bnet_Legal_ListDocumentsRequest_ctor_242a0(memory, user->session, &name, &owner);
    request.deleter = bnet_DeleteObject_a41f0;
    PostTask(user, &request);
    request.Reset();
    if (name.first) {  // ~vector
        bnet::Free(name.first);
        name.first = nullptr;
        name.last = nullptr;
        name.end = nullptr;
    }
}

}  // namespace

extern "C" void sub_1413ab5b0(User* self, bnet::CallbackParams<bool>* result /* src: GUESS (high) */, int index /* src: GUESS (low) */) {
    if (self->errors->history.last.code == -1 || result->error) {
        RecordResponse(self, &result->response);
        if (result->error) {
            if (self->errors && !self->errors->vtbl->Slot10(self->errors)) {
                self->errors->error = result->error;
                bnet_SetStepResult(&self->errors->history, 1, result->error, &result->response);
            }
            return;
        }
    }
    self->progress += self->step;
    CheckDone done;
    done.index = index;
    done.answer = result->answer;
    FixedVector_push_back_ac1c0(self->unk1A8, &done);
    _InterlockedExchangeAdd64(&self->openChecks, -1);
    if (self->openChecks == 0) {
        bnet_TokenUpgradeTask_HasUser(self);
        if (UserState(self) == 3)
            StartNextRequest(self);
        else
            self->progress = 1.0f;
    }
}
