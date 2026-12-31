// name: bnet::NotificationConnection::Connect  // src: GUESS (confidence: low) (caller sub_141395090 makes the connection and starts it; the log text names the notifications service)
// sub_141394380: opens the notification socket of a user. Without a configured notifications product the operation fails
// at once (error 0x2000000000003) and its callback is posted to the executor; otherwise a new socket object replaces the
// old one under the connection's lock and the connect request (/v1/connect) is sent with a callback that keeps the session.
#include <intrin.h>
#include "bnet_b_async_operation.h"
#include "bnet_b_message_callback.h"
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

extern "C" int DAT_1420d5040;  // the number of the "BDK Internal" log channel
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...) throw(...);  // 1412d7c70: log, that channel
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...) throw(...);  // 1412d7cb0: report, that channel
extern "C" char DAT_141b006c0[];  // vtables of the failed operation while it is built: base, middle, final
extern "C" char DAT_141b00700[];
extern "C" char DAT_141b00740[];
extern "C" char DAT_141b00780[];  // vtable of its AsyncOperation member
extern "C" char DAT_141ae7ae8[];  // vtables of the callback's base class and of the callback
extern "C" char DAT_141ae7b00[];
extern "C" char DAT_141b00c78[];  // vtable of the lambda of the connect request
extern "C" char DAT_141b00d38[];  // vtable of the lambda of the socket
extern "C" char DAT_1420703f0[];  // throw info of std::bad_weak_ptr

namespace {

struct Settings;
struct SettingsData {
    char unk000[0x442];
    bool unk442;  // 442  src: GUESS (confidence: low) (the first byte of the socket's options: a secure socket)
};
struct SettingsVtbl {
    void* unk00;
    SettingsData* (*Get)(Settings* self, int key);  // 08
};
struct Settings {
    const SettingsVtbl* vtbl;
};

// The callback the caller gave: slot 4 copies it into an owned pointer.
struct Functional;
struct FunctionalVtbl {
    void* unk00[4];
    void (*CopyTo)(const Functional* self, bnet::OwnedPointer* result);  // 20
};
struct Functional {
    const FunctionalVtbl* vtbl;
};

struct Executor;
struct ExecutorVtbl {
    void (*Post)(Executor* self, bnet::OwnedPointer* task);  // 00  the task is passed by value: the callee destroys it
};
struct Executor {
    const ExecutorVtbl* vtbl;
};

struct Address;  // its shared pointers are read by sub_141305700 (+08) and sub_141305a60 (+18)

// The operation that fails at once; src: SHAPE
struct FailedOperation;
struct FailedOperationVtbl {
    void* unk00[5];
    void (*SetError)(FailedOperation* self, long long error);  // 28
};
struct FailedOperation {
    const void* vtbl;                   // 00
    long long error;                    // 08
    unsigned short unk10;               // 10
    char pad12[6];
    unsigned short unk18;  // 18
    char pad1A[6];
    long long unk20;                    // 20
    bnet::OwnedPointer callback;        // 28  a bnet::MessageCallback
    void* lock;                         // 38  SRWLOCK
    bnet::AsyncOperation async;         // 40
};
static_assert(offsetof(FailedOperation, callback) == 0x28 && offsetof(FailedOperation, async) == 0x40, "FailedOperation layout");
static_assert(sizeof(FailedOperation) == 0x68, "FailedOperation layout");

struct Connection {
    void* unk00;                        // 00
    msvc::SharedPointer self;           // 08  the weak pointer of enable_shared_from_this: object, counter
    char unk18[0x18];                   // 18
    bnet::OwnedPointer socket;          // 30
    void* lock;                         // 40  SRWLOCK
};
static_assert(offsetof(Connection, socket) == 0x30 && offsetof(Connection, lock) == 0x40, "Connection layout");

struct SocketOptions {
    bool unk00;                         // 00
    unsigned unk04;                     // 04
    unsigned unk08;                     // 08
};

// The lambda of the connect request: the session, the connection (weak), the executor, the caller's callback.
struct ConnectLambda {
    msvc::SharedPointer session;        // 00
    msvc::SharedPointer connection;     // 10  weak
    Executor* executor;                 // 20
    bnet::OwnedPointer callback;        // 28

    __forceinline void MoveFrom(ConnectLambda* other) {
        session = other->session;
        other->session.object = nullptr;
        other->session.count = nullptr;
        connection = other->connection;
        other->connection.object = nullptr;
        other->connection.count = nullptr;
        executor = other->executor;
        other->callback.MoveTo(&callback);
    }
};
static_assert(sizeof(ConnectLambda) == 0x38, "ConnectLambda layout");

struct ConnectFunctor {
    const void* vtbl;                   // 00
    ConnectLambda lambda;               // 08
};
struct SocketFunctor {
    const void* vtbl;                   // 00
    msvc::SharedPointer session;        // 08
};

}  // namespace

extern "C" void* bnet_GetLibrarySettings() throw(...);  // 1412fc810: the library's instance
extern "C" bool sub_1412fcb00(void* instance) throw(...);  // src: GUESS (confidence: low) (the notifications product is configured: +388 is set)
extern "C" void bnet_SharedMutex_ctor(void* lock) throw(...);  // 1413821d0: InitializeSRWLock
extern "C" void bnet_SharedMutex_lock(void* lock) throw(...);  // 1413821f0: AcquireSRWLockExclusive
extern "C" void bnet_SharedMutex_lock_shared(void* lock) throw(...);  // 141382200: AcquireSRWLockShared
extern "C" void bnet_SharedMutex_unlock(void* lock) throw(...);  // 141382250: ReleaseSRWLockExclusive
extern "C" void bnet_SharedMutex_unlock_shared(void* lock) throw(...);  // 141382260: ReleaseSRWLockShared
extern "C" void bnet_Subscription_ctor(bnet::AsyncOperation* self) throw(...);  // 141390450: constructor
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_ed4b0(bnet::AsyncOperationProxy* self, bnet::AsyncOperation* operation) throw(...);  // 1412ed4b0: constructor
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_b3440(bnet::AsyncOperationProxy* self, bnet::AsyncOperationProxy* other) throw(...);  // 1412b3440: move constructor
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* self) throw(...);  // 141284e80: destructor
extern "C" void bnet_DeleteObject_8bdd0(void* operation) throw(...);  // 14138bdd0: deletes a FailedOperation
extern "C" void bnet_DeleteObject_8be50(void* operation) throw(...);  // 14138be50: deletes a FailedOperation (the posted task)
extern "C" void bnet_DeleteConnection_8bf50(void* socket) throw(...);  // 14138bf50: deletes a socket
extern "C" msvc::SharedPointer* bnet_unknown_GetShared(const Address* self, msvc::SharedPointer* result) throw(...);  // 141305a60: a copy of the shared pointer at +18
extern "C" msvc::SharedPointer* bnet_SharedOperation_GetUser(const Address* self, msvc::SharedPointer* result) throw(...);  // 141305700: a copy of the shared pointer at +08
extern "C" void* bnet_BethesdaNetClientHandle_Make_Forward(void* self, SocketOptions* options, Executor* executor, long long* unk, bnet::MessageCallback* callback) throw(...);  // 14141d320: socket constructor
extern "C" void DestroyObject_98770(void* functor) throw(...);  // 141398770: destroys the socket lambda in its buffer
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_98730(void* functor) throw(...);  // 141398730: destroys the connect lambda in its buffer
extern "C" void sub_141391370(ConnectLambda* self) throw(...);  // ~ConnectLambda
extern "C" void bnet_BethesdaNetClient_Connect(void* socket, bnet::AsyncOperationProxy* result, const Address* address, Settings* settings, long long* unk1, bnet::MessageCallback* callback) throw(...);  // 14141e800: the /v1/connect request
extern "C" void bnet_Callback_dtor_03d50(bnet::MessageCallback* self) throw(...);  // 141303d50: destructor
extern "C" void* sub_141390720(void* self) throw(...);  // std::bad_weak_ptr constructor
extern "C" __declspec(noreturn) void crt_CxxThrowException(void* object, void* info) throw(...);  // _CxxThrowException

namespace {

// The callback's answer part as a fresh callback has it.
__forceinline void ClearResult(bnet::MessageCallback* callback) {
    callback->params.operationId = ~0ull;
    callback->params.error = 0;
    bnet::SetEmpty(&callback->params.message);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
}

__forceinline void Release(msvc::SharedPointer* pointer) {
    if (pointer->count)
        pointer->count->Release();
}

// shared_from_this(): throws bad_weak_ptr when the connection is gone.
__forceinline void LockSelf(msvc::SharedPointer* result, const Connection* connection) {
    result->object = nullptr;
    result->count = nullptr;
    msvc::RefCount* count = connection->self.count;
    if (count) {
        for (long uses = count->uses; uses != 0; uses = count->uses) {
            if (_InterlockedCompareExchange(&count->uses, uses + 1, uses) == uses) {
                result->object = connection->self.object;
                result->count = connection->self.count;
                return;
            }
        }
    }
    char exception[0x18];
    sub_141390720(exception);
    crt_CxxThrowException(exception, DAT_1420703f0);
}

__forceinline bnet::AsyncOperationProxy* FailAtOnce(bnet::AsyncOperationProxy* result, Executor* executor, long long* unk1, const Functional* callback) {
    FailedOperation* operation = (FailedOperation*)g_bnet_ModDetails_dtor_pItem(sizeof(FailedOperation));
    operation->error = 0;
    operation->unk10 = 0;
    operation->vtbl = bnet_BaseCallbackJob_Job_vftable;
    operation->unk18 = 0;
    operation->unk20 = *unk1;
    callback->vtbl->CopyTo(callback, &operation->callback);
    bnet_SharedMutex_ctor(&operation->lock);
    operation->vtbl = DAT_141b00700;
    bnet_Subscription_ctor(&operation->async);
    operation->vtbl = bnet_FailedOperation_vftable;
    operation->async.vtbl = bnet_FailedOperation_vftable_for_Observable;

    bnet::Log(g_bnet_LogCategory_BdkInternal, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "Notifications product ID not configured");
    ((const FailedOperationVtbl*)operation->vtbl)->SetError(operation, 0x2000000000003);

    void* id = operation->async.id;
    void** lock = &operation->lock;
    if (lock)
        bnet_SharedMutex_lock_shared(lock);
    if (operation->callback.object)
        ((bnet::MessageCallback*)operation->callback.object)->params.operationId = (unsigned long long)id;
    if (lock)
        bnet_SharedMutex_unlock_shared(lock);
    _InterlockedExchange8((volatile char*)&operation->unk18 + 1, 1);

    bnet::TemporaryPointer owner;
    owner.object = operation;
    owner.deleter = bnet_DeleteObject_8bdd0;
    bnet::AsyncOperationProxy proxy;
    bnet_AsyncOperationProxy_ctor_ed4b0(&proxy, &operation->async);
    owner.object = nullptr;
    bnet::OwnedPointer task;
    task.object = operation;
    task.deleter = bnet_DeleteObject_8be50;
    executor->vtbl->Post(executor, &task);
    bnet_AsyncOperationProxy_ctor_b3440(result, &proxy);
    std_shared_ptr_dtor_84e80(&proxy.link);
    return result;
}

// Makes the socket object and puts it in place of the old one.
__forceinline void ReplaceSocket(Connection* self, const Address* address, Settings* settings, Executor* executor) {
    void** lock = &self->lock;
    if (lock)
        bnet_SharedMutex_lock(lock);
    SocketOptions options;
    options.unk00 = settings->vtbl->Get(settings, 0xC)->unk442;
    options.unk04 = 0;
    options.unk08 = 0;
    msvc::SharedPointer session;
    bnet_unknown_GetShared(address, &session);
    msvc::SharedPointer sessionCopy;
    bnet::CopyShared(&sessionCopy, &session);
    long long unk = 0;
    void* memory = g_bnet_ModDetails_dtor_pItem(0x10);

    bnet::MessageCallback callback;
    SocketFunctor* functor = (SocketFunctor*)callback.callableBuffer;
    functor->session = sessionCopy;
    functor->vtbl = DAT_141b00d38;
    callback.callable.object = functor;
    callback.callable.deleter = DestroyObject_98770;
    ClearResult(&callback);
    callback.vtbl = bnet_Callback_void_t_Message_vftable;
    void* socket = bnet_BethesdaNetClientHandle_Make_Forward(memory, &options, executor, &unk, &callback);
    callback.params.message.heap.FreeBlock();
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);

    {  // the old socket goes with this temporary
        bnet::TemporaryPointer created;
        created.object = socket;
        created.deleter = bnet_DeleteConnection_8bf50;
        self->socket.TakeFrom(created);
    }
    Release(&session);
    if (lock)
        bnet_SharedMutex_unlock(lock);
}

}  // namespace

extern "C" bnet::AsyncOperationProxy* sub_141394380(Connection* self, bnet::AsyncOperationProxy* result, const Address* address,
                                                    Settings* settings /* src: GUESS (low) */, Executor* executor /* src: GUESS (medium) */,
                                                    long long* unk1, const Functional* onConnected /* src: GUESS (low) */) noexcept {
    if (!sub_1412fcb00(bnet_GetLibrarySettings()))
        return FailAtOnce(result, executor, unk1, onConnected);

    ReplaceSocket(self, address, settings, executor);

    msvc::SharedPointer connection;
    LockSelf(&connection, self);
    msvc::SharedPointer sessionTemp;
    msvc::SharedPointer* session = bnet_SharedOperation_GetUser(address, &sessionTemp);
    ConnectLambda lambda;
    bnet::CopyShared(&lambda.session, session);
    lambda.connection.object = nullptr;
    lambda.connection.count = nullptr;
    if (connection.count)
        _InterlockedIncrement(&connection.count->weaks);
    lambda.connection = connection;
    lambda.executor = executor;
    onConnected->vtbl->CopyTo(onConnected, &lambda.callback);
    Release(session);
    Release(&connection);

    ConnectLambda moved;
    moved.MoveFrom(&lambda);
    ConnectLambda movedAgain;
    movedAgain.MoveFrom(&moved);
    bnet::MessageCallback callback;
    callback.vtbl = bnet_detail_CallbackImpl_1_void_t_Message_vftable;
    ConnectFunctor* functor = (ConnectFunctor*)callback.callableBuffer;
    functor->lambda.MoveFrom(&movedAgain);
    functor->vtbl = DAT_141b00c78;
    callback.callable.object = functor;
    callback.callable.deleter = bnet_std_detail_FunctionImpl_DestroyInBuffer_98730;
    sub_141391370(&movedAgain);
    ClearResult(&callback);
    callback.vtbl = bnet_Callback_void_t_Message_vftable;
    bnet_BethesdaNetClient_Connect(self->socket.object, result, address, settings, unk1, &callback);
    bnet_Callback_dtor_03d50(&callback);
    sub_141391370(&moved);
    sub_141391370(&lambda);
    return result;
}
