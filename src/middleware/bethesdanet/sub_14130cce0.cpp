// name: bnet::Telemetry::FlushUser  // src: GUESS (confidence: low) (a lambda's body: per user of a session, sends the telemetry it has (sub_14130e940) and then asks for a session refresh or the other request)
// sub_14130cce0: for one share of a session (taken by value): if its user is logged in, adds what sub_14130e940 sent for the
// user to the caller's count, then starts a request that keeps the user and this operation in its lambda: a refresh of the
// session (sub_1413892f0) when the user has no text yet (sub_141305730), else sub_141389520. Counts one more started request.
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "global_names.h"

extern "C" char DAT_141ae7a98[];  // vtables of the operation's base class and of the class itself
extern "C" char DAT_141ae7aa0[];
extern "C" volatile long long DAT_1433513f0;  // the number of these operations
extern "C" char DAT_141ae91a8[];  // vtables of the callback's base class and of the callback
extern "C" char DAT_141ae91c0[];
extern "C" char DAT_141ae9298[];  // vtables of the refresh's lambda (base class, class)
extern "C" char DAT_141ae92b8[];
extern "C" char DAT_141ae9318[];  // the same for the other request
extern "C" char DAT_141ae9338[];

namespace {

// bnet::SharedOperation (bnet_shared_operation.h) as this function uses it: the second share is the session's user.  src: SHAPE
struct UserOperation {
    const void* vtbl;                   // 00
    msvc::SharedPointer session;        // 08
    msvc::SharedPointer user;           // 18
};
static_assert(sizeof(UserOperation) == 0x28, "UserOperation layout");

struct FlushContext {  // what the lambda captured; src: SHAPE
    void* target;                       // 00
    int* started;                       // 08  the number of requests started
};

struct OperationLambda {
    void* target;                       // 00
    UserOperation operation;            // 08
};
struct OperationCallable {
    const void* vtbl;                   // 00
    OperationLambda lambda;             // 08
};
static_assert(sizeof(OperationCallable) == 0x38, "OperationCallable layout");

using Callback = bnet::Callback<bnet::OwnedPointer>;

}  // namespace

extern "C" UserOperation* bnet_Operation_ctor(UserOperation* self, msvc::SharedPointer* session);  // 141303b60: constructor; takes the share by value
extern "C" void bnet_Operation_dtor_03f90(UserOperation* self);  // 141303f90: destructor
extern "C" bool sub_141305a90(const UserOperation* self);  // the user is logged in
extern "C" const char* sub_141305730(const UserOperation* self);  // the user's text, "" without user
extern "C" msvc::SharedPointer* std_shared_ptr_shared_ptr_FromAt18(const UserOperation* self, msvc::SharedPointer* result);  // 141305a30: a share of the user
extern "C" int bnet_Telemetry_FlushOnce(void* target, UserOperation* operation);  // 14130e940: sends the user's telemetry
extern "C" bool bnet_IsNullOrEmpty(const char* text);  // 14128eed0: the text is null or empty
extern "C" void DestroyObject_0f140(void* callable);  // 14130f140: destroy the lambdas
extern "C" void DestroyObject_0f130(void* callable);  // 14130f130
extern "C" bnet::AsyncOperationProxy* bnet_Session_Refresh(bnet::AsyncOperationProxy* result, msvc::SharedPointer* user, const Callback* onResult);  // 1413892f0: bnet::Session::Refresh
extern "C" bnet::AsyncOperationProxy* bnet_StartSessionResumeRequest(bnet::AsyncOperationProxy* result, msvc::SharedPointer* user, const Callback* onResult);  // 141389520
extern "C" void std_shared_ptr_dtor_81f80(bnet::AsyncOperationProxy* self);  // 141281f80: destructor
extern "C" void std_shared_ptr_dtor_8f720(msvc::SharedPointer* self);  // 14128f720: ~shared_ptr

namespace {

__forceinline void StartCounted(UserOperation* self) {
    self->vtbl = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    self->vtbl = bnet_Operation_vftable;
}

// The copy constructor (sub_14130c790), inlined.
__forceinline void CopyConstruct(UserOperation* self, const UserOperation* other) {
    StartCounted(self);
    bnet::CopyShared(&self->session, &other->session);
    bnet::CopyShared(&self->user, &other->user);
}

__forceinline void MoveConstruct(UserOperation* self, UserOperation* other) {
    StartCounted(self);
    self->session = other->session;
    other->session.object = nullptr;
    other->session.count = nullptr;
    self->user = other->user;
    other->user.object = nullptr;
    other->user.count = nullptr;
}

// Starts one of the two requests with a callback whose lambda keeps the target and a copy of the operation.
template <class Start>
__forceinline void StartRequest(void* target, const UserOperation* operation, const void* lambdaBaseVtbl, const void* lambdaVtbl,
                                void (*destroyLambda)(void*), Start start) {
    OperationLambda lambda;
    lambda.target = target;
    CopyConstruct(&lambda.operation, operation);
    {
        Callback callback;
        callback.vtbl = bnet_detail_CallbackImpl_1_SessionAuthResult_vftable;
        {
            OperationLambda argument;  // the callback's constructor takes the lambda by value
            argument.target = lambda.target;
            MoveConstruct(&argument.operation, &lambda.operation);
            OperationCallable* callable = (OperationCallable*)callback.callableBuffer;
            callable->vtbl = lambdaBaseVtbl;
            callable->lambda.target = argument.target;
            MoveConstruct(&callable->lambda.operation, &argument.operation);
            callable->vtbl = lambdaVtbl;
            callback.callable.object = callable;
            callback.callable.deleter = destroyLambda;
            bnet_Operation_dtor_03f90(&argument.operation);
        }
        callback.params.operationId = ~0ull;
        callback.params.answer.object = nullptr;
        callback.params.answer.deleter = nullptr;
        callback.params.error = 0;
        bnet::ClearResponse(&callback.params.response);
        callback.params.userData = nullptr;
        callback.hasAnswer = false;
        callback.vtbl = bnet_Callback_SessionAuthResult_vftable;

        msvc::SharedPointer user;  // by value: the callee lets go of it
        bnet::AsyncOperationProxy request;
        start(&request, std_shared_ptr_shared_ptr_FromAt18(operation, &user), &callback);
        std_shared_ptr_dtor_81f80(&request);

        if (callback.params.answer.deleter)
            callback.params.answer.deleter(callback.params.answer.object);
        callback.params.answer.object = nullptr;
        if (callback.callable.deleter)
            callback.callable.deleter(callback.callable.object);
        callback.callable.object = nullptr;
    }
    bnet_Operation_dtor_03f90(&lambda.operation);
}

}  // namespace

extern "C" void sub_14130cce0(FlushContext* self, msvc::SharedPointer* session)  // the share is passed by value
{
    UserOperation operation;
    {
        msvc::SharedPointer share;  // by value: the constructor takes it over
        bnet::CopyShared(&share, session);
        bnet_Operation_ctor(&operation, &share);
    }
    if (!sub_141305a90(&operation)) {
        bnet_Operation_dtor_03f90(&operation);
        if (session->count)
            session->count->Release();
        return;
    }
    *self->started += bnet_Telemetry_FlushOnce(self->target, &operation);
    if (bnet_IsNullOrEmpty(sub_141305730(&operation)))
        StartRequest(self->target, &operation, DAT_141ae9298, DAT_141ae92b8, DestroyObject_0f140, bnet_Session_Refresh);
    else
        StartRequest(self->target, &operation, DAT_141ae9318, DAT_141ae9338, DestroyObject_0f130, bnet_StartSessionResumeRequest);
    ++*self->started;
    bnet_Operation_dtor_03f90(&operation);
    std_shared_ptr_dtor_8f720(session);
}
