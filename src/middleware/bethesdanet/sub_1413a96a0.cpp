// name: bnet::User::StartSessionServices  // src: GUESS (confidence: low) (callers run it when the user's state changes; it starts the requests and connections a logged-in session needs)
// sub_1413a96a0: unless the user is in state 3, posts a request (sub_1413addd0) to the user's executor, then, unless the
// user is in state 11, connects the notification socket when a notifications product is configured and starts listening
// when notifications are switched on. Last, if the session has an account and telemetry is on, sends a telemetry event.
#include <intrin.h>
#include "bnet_b_message_callback.h"
#include "bnet_callback.h"
#include "bs_bnet_operation.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b03380[];  // vtables of the callbacks this function makes
extern "C" char DAT_141b00498[];
extern "C" char DAT_141ae7b00[];
extern "C" char DAT_141addbf8[];  // bnet::Callback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>  src: EXE (RTTI)
extern "C" char DAT_141b036f0[];  // vtables of their lambdas
extern "C" char DAT_141b03548[];
extern "C" char DAT_141b035f0[];
extern "C" char DAT_141b03588[];

namespace {

struct Session;  // the session holder: shared pointers at +08 and +18 (sub_1413056d0, sub_141305a30)
struct SessionObject;

struct Executor;
struct ExecutorVtbl {
    void (*Post)(Executor* self, bnet::OwnedPointer* task);  // 00  the task is passed by value: the callee destroys it
};
struct Executor {
    const ExecutorVtbl* vtbl;
};

struct User {
    char unk000[0x18];
    Executor executor;  // 018
    char unk020[0x138];
    char session[0x28];                 // 158  a Session
    void* unk180;                       // 180
};
static_assert(offsetof(User, executor) == 0x18 && offsetof(User, session) == 0x158 && offsetof(User, unk180) == 0x180, "User layout");

// The lambdas of the callbacks: they keep the user.
struct UserFunctor {
    const void* vtbl;                   // 00
    User* user;                         // 08
};
struct EmptyFunctor {
    const void* vtbl;  // 00
};

struct Settings {
    char unk0000[0xB958];
    bool hasAccount;                    // B958  src: GUESS (confidence: low)
    bool telemetryDisabled;             // B959  src: GUESS (confidence: low)
};
struct Library {
    char unk0000[0x1A70];
    Settings* settings;  // 1A70
};

// Telemetry::EventResponse: a text; src: SHAPE (what the callback's constructor clears)
struct EventResponse {
    bnet::FixedString<0x1F8> text;
};
static_assert(sizeof(EventResponse) == 0x218, "EventResponse layout");
static_assert(offsetof(bnet::Callback<EventResponse>, params.error) == 0x298, "Callback<EventResponse> layout");
static_assert(sizeof(bnet::Callback<EventResponse>) == 0x6D8, "Callback<EventResponse> layout");

}  // namespace

extern "C" msvc::SharedPointer* std_shared_ptr_shared_ptr_FromAt18(void* session, msvc::SharedPointer* result);  // 141305a30: a copy of the session object's shared pointer (+18)
extern "C" msvc::SharedPointer* std_shared_ptr_shared_ptr_FromAt8(void* session, msvc::SharedPointer* result);  // 1413056d0: a copy of the shared pointer at +08
extern "C" unsigned bnet_Session_GetNumber7F0_Locked(void* sessionObject);  // 141308b50: the user's state
extern "C" void* bnet_Session_GetNotifications(void* sessionObject);  // 141308a40: its +B8
extern "C" bool bnet_Session_HasText18_Locked(void* sessionObject);  // 141308e30: src: GUESS (confidence: low) (an account is logged in)
extern "C" void* bnet_GetLibrarySettings();  // 1412fc810: the library's instance
extern "C" bool sub_1412fe120(void* instance);  // a notifications product is configured
extern "C" bool sub_1412fe100(void* instance);  // ... and notifications are switched on
extern "C" Library* bnet_GetGlobalContext();  // 1412fc5f0: the library
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_abec0(void* functor);  // 1413abec0: destroy the lambdas in their buffers
extern "C" void DestroyObject_abed0(void* functor);  // 1413abed0
extern "C" void DestroyObject_abee0(void* functor);  // 1413abee0
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_abe90(void* functor);  // 1413abe90
extern "C" void bnet_DeleteObject_a6b50(void* callback);  // 1413a6b50: deletes the heap callback
extern "C" void bnet_DeleteObject_a6e10(void* request);  // 1413a6e10: deletes the request
extern "C" void bnet_DeleteObject_8be50(void* operation);  // 14138be50: deletes the listen operation
extern "C" void* bnet_Account_AccountInfoRequest_ctor(void* self, msvc::SharedPointer* session, bnet::OwnedPointer* callback);  // 1413addd0: the request's constructor; the session is passed by value
extern "C" bnet::OwnedPointer* bnet_MakeHttpTask(bnet::OwnedPointer* result, bnet::OwnedPointer* operation, void* unk);  // 1413e55a0: the task that runs an operation
extern "C" bnet::OwnedPointer* sub_1413951a0(void* unk, bnet::OwnedPointer* result, bnet::Callback<bnet::OwnedPointer>* callback);  // the notification connect operation
extern "C" void* ListenOperation_ctor(void* self, void* session, void* unk068, unsigned long long* topic, bnet::MessageCallback* callback);  // 141425410: ListenOperation::ListenOperation
extern "C" bnet::AsyncOperationProxy* sub_1412f7310(bnet::AsyncOperationProxy* result, void* session, bnet::Callback<EventResponse>* callback);  // sends a telemetry event
extern "C" void std_shared_ptr_dtor_81f80(bnet::AsyncOperationProxy* self);  // 141281f80: destructor
extern "C" void bnet_Callback_dtor_8b440(bnet::Callback<EventResponse>* self);  // 14128b440: destructor

namespace {

__forceinline void Release(msvc::SharedPointer* pointer) {
    if (pointer->count)
        pointer->count->Release();
}

__forceinline unsigned UserState(User* user) {
    msvc::SharedPointer session;
    unsigned state = bnet_Session_GetNumber7F0_Locked(std_shared_ptr_shared_ptr_FromAt18(user->session, &session)->object);
    Release(&session);
    return state;
}

// A fresh Callback<OwnedPointer> with the given lambda (vtable last, as the constructor ends).
__forceinline void BuildCallback(bnet::Callback<bnet::OwnedPointer>* callback, const void* functorVtbl, User* user, void (*destroy)(void*), const void* vtbl) {
    UserFunctor* functor = (UserFunctor*)callback->callableBuffer;
    functor->user = user;
    functor->vtbl = functorVtbl;
    callback->callable.object = functor;
    callback->callable.deleter = destroy;
    callback->params.operationId = ~0ull;
    callback->params.answer.object = nullptr;
    callback->params.answer.deleter = nullptr;
    callback->params.error = 0;
    bnet::ClearResponse(&callback->params.response);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
    callback->vtbl = vtbl;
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

__forceinline void StartRequest(User* user) {
    bnet::Callback<bnet::OwnedPointer>* callback = (bnet::Callback<bnet::OwnedPointer>*)g_bnet_ModDetails_dtor_pItem(sizeof(bnet::Callback<bnet::OwnedPointer>));
    BuildCallback(callback, DAT_141b036f0, user, bnet_std_detail_FunctionImpl_DestroyInBuffer_abec0, DAT_141b03380);
    bnet::TemporaryPointer owner;
    owner.object = callback;
    owner.deleter = bnet_DeleteObject_a6b50;
    msvc::SharedPointer sessionTemp;
    msvc::SharedPointer* session = std_shared_ptr_shared_ptr_FromAt8(user->session, &sessionTemp);
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    msvc::SharedPointer moved = *session;
    session->object = nullptr;
    session->count = nullptr;
    bnet::OwnedPointer request;
    request.object = bnet_Account_AccountInfoRequest_ctor(memory, &moved, &owner);
    request.deleter = bnet_DeleteObject_a6e10;
    PostTask(user, &request);
    request.Reset();
    Release(&sessionTemp);
}

__forceinline void ConnectNotifications(User* user) {
    bnet::Callback<bnet::OwnedPointer> callback;
    BuildCallback(&callback, DAT_141b03548, user, DestroyObject_abed0, bnet_Callback_NotificationListSystemResult_vftable);
    msvc::SharedPointer session;
    void* unk = bnet_Session_GetNotifications(std_shared_ptr_shared_ptr_FromAt18(user->session, &session)->object);
    bnet::OwnedPointer operation;
    PostTask(user, sub_1413951a0(unk, &operation, &callback));
    operation.Reset();
    Release(&session);
    callback.params.answer.Reset();
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);
}

__forceinline void Listen(User* user) {
    unsigned long long topic = 0;
    void* unk180 = user->unk180;
    void* memory = g_bnet_ModDetails_dtor_pItem(0x368);
    bnet::MessageCallback callback;
    UserFunctor* functor = (UserFunctor*)callback.callableBuffer;
    functor->user = user;
    functor->vtbl = DAT_141b035f0;
    callback.callable.object = functor;
    callback.callable.deleter = DestroyObject_abee0;
    callback.params.operationId = ~0ull;
    callback.params.error = 0;
    bnet::SetEmpty(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = bnet_Callback_void_t_Message_vftable;
    void* operation = ListenOperation_ctor(memory, user->session, unk180, &topic, &callback);
    if (callback.params.message.first) {
        bnet::Free(callback.params.message.first);
        callback.params.message.first = nullptr;
        callback.params.message.last = nullptr;
        callback.params.message.end = nullptr;
    }
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);
    alignas(16) bnet::OwnedPointer task;
    task.object = operation;
    task.deleter = bnet_DeleteObject_8be50;
    user->executor.vtbl->Post(&user->executor, &task);
}

__forceinline void SendTelemetryEvent(User* user) {
    bnet::Callback<EventResponse> callback;
    EmptyFunctor* functor = (EmptyFunctor*)callback.callableBuffer;
    functor->vtbl = bnet_std_Functional_LogUserEvent_OnLoginSent_vftable;
    callback.callable.object = functor;
    callback.callable.deleter = bnet_std_detail_FunctionImpl_DestroyInBuffer_abe90;
    callback.params.operationId = ~0ull;
    bnet::SetEmpty(&callback.params.answer.text);
    callback.params.error = 0;
    bnet::ClearResponse(&callback.params.response);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    bnet::AsyncOperationProxy operation;
    sub_1412f7310(&operation, user->session, &callback);
    std_shared_ptr_dtor_81f80(&operation);
    bnet_Callback_dtor_8b440(&callback);
}

}  // namespace

extern "C" void sub_1413a96a0(User* user) {
    if (UserState(user) != 3) {
        StartRequest(user);
        if (UserState(user) != 11) {
            if (sub_1412fe120(bnet_GetLibrarySettings()))
                ConnectNotifications(user);
            if (sub_1412fe100(bnet_GetLibrarySettings()))
                Listen(user);
        }
    }

    msvc::SharedPointer session;
    const bool loggedIn = bnet_Session_HasText18_Locked(std_shared_ptr_shared_ptr_FromAt18(user->session, &session)->object);
    Release(&session);
    if (!loggedIn)
        return;
    Settings* settings = bnet_GetGlobalContext()->settings;
    if (settings->hasAccount && !settings->telemetryDisabled)
        SendTelemetryEvent(user);
}
