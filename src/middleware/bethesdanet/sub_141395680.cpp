// name: bnet::NotificationUser::Reconnect  // src: GUESS (confidence: medium) (queues an operation that waits first; called when a connection has ended)
// Connects again after a while, unless an attempt is already on its way.
#include "bnet_callable.h"
#include "bnet_shared_operation.h"
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

struct User;
struct NotificationSession {
    const void* vtbl;                   // 00
    msvc::SharedPointer session;        // 08
    msvc::SharedPointer userData;       // 18
};
struct NotificationUser {
    User* user;                         // 00
    NotificationSession* session;       // 08
    char unk10[9];                      // 10
    volatile char isReconnecting;       // 19
};
static_assert(offsetof(NotificationUser, isReconnecting) == 0x19, "NotificationUser layout");
struct ReconnectOperation {
    const void* vtbl;                     // 00
    long long error;                      // 08
    bool isStarted;                       // 10
    bool isFinished;                      // 11
    char pad12[6];                        // 12
    long long delay;                      // 18  in nanoseconds
    void* unk20;                          // 20
    NotificationSession session;          // 28
    bnet::AsyncOperationProxy operation;  // 50
    bool unk78;                           // 78
    char pad79[7];                        // 79
};
static_assert(offsetof(ReconnectOperation, session) == 0x28 && sizeof(ReconnectOperation) == 0x80, "ReconnectOperation layout");
struct QueueEntry {
    bnet::OwnedPointer operation;       // 00
    void* unk10;                        // 10
    void* unk18;                        // 18
};
constexpr long long kNanosecondsPerSecond = 1000000000;
extern "C" char DAT_141b00598[];  // vtable of the operation
extern "C" long long DAT_1420d6068;  // the delay in seconds
extern "C" void* sub_141308c80(User* user);  // the queue of operations
extern "C" void bnet_SharedState_CallPending(void* queue, QueueEntry* entry);  // 141388580
extern "C" void bnet_DeleteObject_8bf10(void* operation);  // 14138bf10: deletes the operation
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperationProxy* self);  // 1412ed570: no operation

static __forceinline void CopyConstruct(NotificationSession* self, const NotificationSession* other) {
    self->vtbl = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    self->vtbl = bnet_Operation_vftable;
    bnet::CopyShared(&self->session, &other->session);
    bnet::CopyShared(&self->userData, &other->userData);
}

extern "C" void sub_141395680(NotificationUser* self) {
    if (self->isReconnecting)
        return;
    _InterlockedExchange8(&self->isReconnecting, 1);
    const NotificationSession* session = self->session;
    ReconnectOperation* operation = (ReconnectOperation*)g_bnet_ModDetails_dtor_pItem(sizeof(ReconnectOperation));
    operation->error = 0;
    operation->isStarted = false;
    operation->isFinished = false;
    operation->vtbl = DAT_141b00598;
    operation->delay = DAT_1420d6068 * kNanosecondsPerSecond;
    operation->unk20 = nullptr;
    CopyConstruct(&operation->session, session);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&operation->operation);
    operation->unk78 = false;
    QueueEntry entry = {{operation, bnet_DeleteObject_8bf10}, nullptr, nullptr};
    bnet_SharedState_CallPending(sub_141308c80(self->user), &entry);
}
