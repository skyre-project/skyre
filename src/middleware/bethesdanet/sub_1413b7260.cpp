// name: bnet::Account::CredentialsAuthenticateRequest::CredentialsAuthenticateRequest  // src: GUESS (confidence: medium) (builds the login operation with user name and password; started by Account CredentialsAuthenticate)
// sub_1413b7260: constructor of the request that logs a user in with a user name and a password: the steps operation's parts
// (sub_141431f40, with its extra step), then a callback for the HTTP answer that calls back into this request, the HTTP
// request itself (sub_141437000) for another share of the session, and the task that runs it while the session is alive.
// The share of the session is passed by value and released here. Returns `self`.
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

namespace {

using Callback = bnet::Callback<bnet::OwnedPointer>;

struct LoginRequest {  // 0x1B8 bytes (sub_141321020); src: SHAPE
    const void* vtbl;  // 000
    unsigned char _pad_008[0x10];
    const void* taskOwnerVtbl;  // 018  the part that runs the task (sub_141382d60)
    unsigned char _pad_020[0x100];
    const void* operationVtbl;  // 120
    unsigned char _pad_128[0x30];
    unsigned char session[0x28];  // 158  the part that shares the session (sub_141305a60)
    unsigned char _pad_180[0x38];
};
static_assert(offsetof(LoginRequest, operationVtbl) == 0x120 && offsetof(LoginRequest, session) == 0x158, "request layout");
static_assert(sizeof(LoginRequest) == 0x1B8, "request layout");

struct AnswerFunctor {  // the functional in the HTTP callback's buffer: calls back into the request
    const void* vtbl;
    LoginRequest* request;
};

struct MadeTask {  // what sub_1413e55a0 makes; it writes the first two only, the caller clears the last two
    bnet::OwnedPointer task;            // 00
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};

const size_t kHttpRequestSize = 0x23048;

}  // namespace

extern "C" char DAT_141b05a50[];  // vtables of the request and its parts
extern "C" char DAT_141b05aa0[];
extern "C" char DAT_141b05ab0[];
extern "C" char DAT_141b05af8[];  // vtable of the functional
extern "C" char DAT_141ae91c0[];  // vtable of the callback
extern "C" void StepsOperation_ctor(LoginRequest* self, msvc::SharedPointer* session, void* servicePart, void* list, bnet::OwnedPointer* callback,
                                    bool hasExtraStep);  // the steps operation's constructor; takes the share by value
extern "C" void DestroyObject_b7860(void* functor);  // 1413b7860: destroys the functional in its buffer
extern "C" void bnet_DeleteObject_0b720(void* callback);  // 14130b720: deletes a callback
extern "C" void* bnet_Session_CredentialsAuthRequest_ctor(void* memory, msvc::SharedPointer* session, void* userName, void* password, bnet::OwnedPointer* callback);  // 141437000: the HTTP request; takes the share by value
extern "C" void bnet_DeleteSessionTokenRequest_b7050(void* request);  // 1413b7050: deletes it
extern "C" bnet::OwnedPointer* bnet_MakeHttpTask(MadeTask* result, bnet::OwnedPointer* operation, void* unk);  // 1413e55a0: the task that runs an operation
extern "C" msvc::SharedPointer* bnet_unknown_GetShared(void* sessionPart, msvc::SharedPointer* result);  // 141305a60: the session, shared
extern "C" void bnet_TaskList_AddTask(const void** taskOwner, bnet::OwnedPointer* task);  // 141382d60: takes the task over (by value)

namespace {

// The callback for the HTTP answer: no operation, answer or error yet.
__forceinline Callback* MakeAnswerCallback(LoginRequest* request) {
    Callback* callback = (Callback*)g_bnet_ModDetails_dtor_pItem(sizeof(Callback));
    AnswerFunctor* functor = (AnswerFunctor*)callback->callableBuffer;
    functor->request = request;
    functor->vtbl = DAT_141b05af8;
    callback->callable.object = functor;
    callback->callable.deleter = DestroyObject_b7860;
    callback->params.operationId = ~0ull;
    callback->params.answer.object = nullptr;
    callback->params.answer.deleter = nullptr;
    callback->params.error = 0;
    bnet::ClearResponse(&callback->params.response);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
    callback->vtbl = bnet_Callback_SessionAuthResult_vftable;
    return callback;
}

__forceinline bool IsSessionAlive(LoginRequest* self) {
    msvc::SharedPointer session;
    const bool isAlive = bnet_unknown_GetShared(self->session, &session)->object != nullptr;
    if (session.count)
        session.count->Release();
    return isAlive;
}

}  // namespace

extern "C" LoginRequest* sub_1413b7260(LoginRequest* self, msvc::SharedPointer* session, void* userName, void* password, void* servicePart,
                                       void* list, bnet::OwnedPointer* callback) {
    {
        msvc::SharedPointer share;  // by value: the constructor takes it over
        bnet::CopyShared(&share, session);
        StepsOperation_ctor(self, &share, servicePart, list, callback, true);
    }
    self->vtbl = DAT_141b05a50;
    self->taskOwnerVtbl = DAT_141b05aa0;
    self->operationVtbl = DAT_141b05ab0;

    bnet::OwnedPointer answerCallback;
    answerCallback.object = MakeAnswerCallback(self);
    answerCallback.deleter = bnet_DeleteObject_0b720;
    void* memory = g_bnet_ModDetails_dtor_pItem(kHttpRequestSize);
    msvc::SharedPointer share;  // by value: the request takes it over
    bnet::CopyShared(&share, session);
    bnet::OwnedPointer request;
    request.object = bnet_Session_CredentialsAuthRequest_ctor(memory, &share, userName, password, &answerCallback);
    request.deleter = bnet_DeleteSessionTokenRequest_b7050;
    MadeTask made;
    made.unk18 = nullptr;
    made.unk20 = nullptr;
    bnet::OwnedPointer* source = bnet_MakeHttpTask(&made, &request, nullptr);
    bnet::OwnedPointer task = *source;
    source->object = nullptr;
    source->deleter = nullptr;
    if (IsSessionAlive(self)) {
        bnet::OwnedPointer handed = task;
        bnet_TaskList_AddTask(&self->taskOwnerVtbl, &handed);
    } else if (task.deleter) {
        task.deleter(task.object);
    }
    made.task.Reset();
    request.Reset();
    if (answerCallback.deleter)
        answerCallback.deleter(answerCallback.object);
    if (session->count)
        session->count->Release();
    return self;
}
