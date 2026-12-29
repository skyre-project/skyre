// bnet_session_login.h -- the operations of several steps that log a user in: how one is made with its first request, and how the library
// starts one for the session of a user. src: GUESS (confidence: medium) (from what the constructors and the starters do)
#pragma once
#include <string.h>
#include "bnet_b_request.h"
#include "bnet_b_session_step.h"
#include "bnet_user_request.h"

namespace bnet {
struct SessionService;  // only passed on
struct TaskList;        // the library's, only its address is passed on

struct LoginOperation {
    const void* vtbl;           // 000
    char unk008[0x10];          // 008
    const void* taskVtbl;       // 018
    char unk020[0x100];         // 020
    const void* asyncVtbl;      // 120
    char unk128[0x30];          // 128
    SharedOperation shared;     // 158
    char unk180[0x38];          // 180
};
static_assert(sizeof(LoginOperation) == 0x1B8, "LoginOperation layout");
static_assert(offsetof(LoginOperation, asyncVtbl) == 0x120 && offsetof(LoginOperation, shared) == 0x158, "LoginOperation layout");

// What is called when the first request is finished: a method of the operation.
struct LoginAnswerFunction {
    const void* vtbl;           // 00
    LoginOperation* operation;  // 08
};
}  // namespace bnet

extern "C" void* StepsOperation_ctor(bnet::LoginOperation* self, msvc::SharedPointer* session, bnet::SessionService* service, bnet::TaskList* const* list,
                               bnet::OwnedPointer* callback, bool hasExtraStep);  // the base class's constructor
extern "C" void bnet_TaskList_AddTask(const void** task, bnet::OwnedPointer* step);  // 141382d60: hands a step to the operation's queue; takes it over
extern "C" void bnet_DeleteObject_0b720(void* callback);  // 14130b720: deletes the callback
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(bnet::user_request::Operation* result, const void* async);  // 1412ed4b0: the caller's view of the operation
extern "C" const char vtbl_141ae91c0[];

namespace bnet {

__forceinline void ConstructLogin(LoginOperation* self, msvc::SharedPointer* session, SessionService* service, TaskList* const* list, OwnedPointer* callback,
                                  bool hasExtraStep, const void* vtbl, const void* taskVtbl, const void* asyncVtbl) {
    msvc::SharedPointer share;
    CopyShared(&share, session);
    StepsOperation_ctor(self, &share, service, list, callback, hasExtraStep);
    self->vtbl = vtbl;
    self->taskVtbl = taskVtbl;
    self->asyncVtbl = asyncVtbl;
}

// The callback of the first request. Unlike other callbacks it has no operation of its own.
__forceinline Callback<OwnedPointer>* NewLoginCallback(LoginOperation* self, const void* functionVtbl, void (*destroyFunction)(void*)) {
    auto* const callback = (Callback<OwnedPointer>*)DAT_143356368(sizeof(Callback<OwnedPointer>));
    auto* const function = (LoginAnswerFunction*)callback->callableBuffer;
    function->operation = self;
    function->vtbl = functionVtbl;
    callback->callable.object = function;
    callback->callable.deleter = destroyFunction;
    callback->params.operationId = ~0ull;
    callback->params.answer.object = nullptr;
    callback->params.answer.deleter = nullptr;
    callback->params.error = 0;
    ClearResponse(&callback->params.response);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
    callback->vtbl = vtbl_141ae91c0;
    return callback;
}

// Queues the first request. construct(memory, callback) makes it. Without a session the step is dropped.
template <class Construct>
__forceinline void SendLoginRequest(LoginOperation* self, const void* functionVtbl, void (*destroyFunction)(void*), Construct construct, void (*deleteRequest)(void*)) {
    constexpr size_t kLoginRequestSize = 0x23048;
    TemporaryPointer callback;
    callback.object = NewLoginCallback(self, functionVtbl, destroyFunction);
    callback.deleter = bnet_DeleteObject_0b720;
    TemporaryPointer request;
    request.object = construct(DAT_143356368(kLoginRequestSize), &callback);
    request.deleter = deleteRequest;
    TemporaryPointer made;
    OwnedPointer* const source = bnet_MakeHttpTask(&made, &request, nullptr);
    TemporaryPointer step;
    *(OwnedPointer*)&step = *source;
    *source = {};
    if (BorrowedSession(&self->shared).Get()) {
        OwnedPointer handed = step;
        *(OwnedPointer*)&step = {};
        bnet_TaskList_AddTask(&self->taskVtbl, &handed);
    }
}

// Starts such an operation for the session of a user; fails at once without the library or without a session.
// construct(memory, share, service, list, callback) makes it.
template <class Construct>
__forceinline user_request::Operation* StartLogin(user_request::Operation* result, unsigned long long user, const user_request::Source* source,
                                                  user_request::FailFunction* fail, void* const& noSession, Construct construct, void (*deleteOperation)(void*)) {
    struct Queue {  // in the library's service
        void (*const* vtbl)(Queue* self, OwnedPointer* operation);  // slot 0 takes the operation over
    };
    struct Service {
        char unk00[8];                // 00
        char sessions[8];             // 08  a SessionService
        Queue queue;                  // 10
    };
    constexpr size_t kTaskListOffset = 0x6B0;
    if (!bnet_Library_IsRunning()) {
        alignas(16) TemporaryPointer copy;  // 16-aligned in retail, like the other two
        fail(result, user_request::kNotRunning, source->vtbl->Clone(source, &copy));
        return result;
    }
    alignas(16) TemporaryPointer callback;
    source->vtbl->Clone(source, &callback);
    constexpr size_t kUserDataOffset = 0x19E8;  // src: GUESS (confidence: medium) (the user, as in the other callbacks)
    *(unsigned long long*)((char*)callback.object + kUserDataOffset) = user;
    msvc::SharedPointer session;
    bnet_UserRegistry_Find(&session, user);
    if (noSession == session.object) {
        fail(result, user_request::kNoSession, &callback);
    } else {
        auto* const service = (Service*)bnet_GetGlobalContext()->service;
        auto* list = (TaskList*)((char*)bnet_GetGlobalContext()->service + kTaskListOffset);
        void* const memory = DAT_143356368(sizeof(LoginOperation));
        msvc::SharedPointer share;
        CopyShared(&share, &session);
        auto* const operation = (LoginOperation*)construct(memory, &share, service ? (SessionService*)service->sessions : nullptr, &list, &callback);
        auto* const target = (Service*)bnet_GetGlobalContext()->service;
        bnet_AsyncOperationProxy_ctor_ed4b0(result, operation ? &operation->asyncVtbl : nullptr);
        alignas(16) OwnedPointer handed = {operation, deleteOperation};
        (*target->queue.vtbl)(&target->queue, &handed);
    }
    if (session.count)
        session.count->Release();
    return result;
}

}  // namespace bnet
