// name: ListenOperation::Start  // src: GUESS (confidence: medium) (registers the topic and the callback with the session's notifications and keeps the proxy of that operation)
// Registers the listener with the notifications of the session. The proxy of that operation stays here.
#include "bnet_b_async_operation.h"
#include "bnet_shared_ptr.h"

struct NotificationProxy {  // bnet::AsyncOperationProxy
    const void* vtbl;                   // 00
    long long id;                       // 08  the number of the operation, -1 = none
    bnet::AsyncOperation* operation;    // 10
    bnet::AsyncOperationState* state;   // 18
    void* unk20;                        // 20
};
static_assert(sizeof(NotificationProxy) == 0x28, "NotificationProxy layout");
struct SharedSession {  // a share of the session and of another object; the library counts how many of them exist
    const void* vtbl;                   // 00
    msvc::SharedPointer unk08;          // 08
    msvc::SharedPointer session;        // 18
};
static_assert(sizeof(SharedSession) == 0x28, "SharedSession layout");
struct ListenOperation {
    bnet::RequestOperation base;        // 000
    SharedSession shared;               // 040
    void* unk068;                       // 068
    unsigned long long topic;           // 070
    char callback[0x2C0];               // 078
    NotificationProxy proxy;            // 338
    bool unk360;                        // 360
};
static_assert(offsetof(ListenOperation, topic) == 0x70, "ListenOperation layout");
static_assert(offsetof(ListenOperation, proxy) == 0x338, "ListenOperation layout");

extern "C" msvc::SharedPointer* std_shared_ptr_shared_ptr_FromAt18(const SharedSession* self, msvc::SharedPointer* result) throw(...);  // 141305a30: a new share of the session
extern "C" void* sub_141308c80(void* session) throw(...);
extern "C" void* bnet_Session_GetNotifications(void* session) throw(...);  // 141308a40: its notifications
extern "C" NotificationProxy* sub_141394170(void* notifications, NotificationProxy* result, const SharedSession* shared, void* unk068, void* unk,
                                            const unsigned long long* topic, void* callback) throw(...);  // registers the listener
extern "C" void std_shared_ptr_dtor_84e80(bnet::AsyncOperation** operation) throw(...);  // 141284e80: the proxy lets its operation go
extern "C" void bnet_CriticalSection_Lock(void* criticalSection) throw(...);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* criticalSection) throw(...);  // 1412ed4a0: LeaveCriticalSection

struct SessionShare : msvc::SharedPointer {
    __forceinline explicit SessionShare(const SharedSession* shared) { std_shared_ptr_shared_ptr_FromAt18(shared, this); }
    __forceinline ~SessionShare() {
        if (count)
            count->Release();
    }
};

// Move assignment. The operation knows where its proxy is, so that has to be told under the lock that both share.
static __forceinline void MoveAssign(NotificationProxy* self, NotificationProxy* other) {
    constexpr long long kNoOperation = -1;
    self->id = other->id;
    other->id = kNoOperation;
    std_shared_ptr_dtor_84e80(&self->operation);
    bnet::AsyncOperationState* state = other->state;
    if (state)
        bnet_CriticalSection_Lock(state->criticalSection);
    self->state = other->state;
    self->operation = other->operation;
    self->unk20 = other->unk20;
    if (self->operation)
        self->operation->proxy = &self->operation;
    other->unk20 = nullptr;
    other->operation = nullptr;
    other->state = nullptr;
    if (state)
        bnet_CriticalSection_Unlock(state->criticalSection);
}

extern "C" void sub_141425720(ListenOperation* self) throw(...) {
    SessionShare session(&self->shared);
    SessionShare sameSession(&self->shared);
    void* unk = sub_141308c80(session.object);
    void* notifications = bnet_Session_GetNotifications(sameSession.object);
    NotificationProxy result;
    MoveAssign(&self->proxy, sub_141394170(notifications, &result, &self->shared, self->unk068, unk, &self->topic, self->callback));
    std_shared_ptr_dtor_84e80(&result.operation);
}
