// name: ListenOperation::ListenOperation  // src: GUESS (confidence: medium) (sets the vtables, shares the session and keeps the arguments for the call that registers the listener)
// Makes the operation that will listen to one of the server's topics.
#include "bnet_b_async_operation.h"
#include "bnet_shared_operation.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"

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

extern "C" void sub_1414252e0(void* self, void* callback);  // makes the copy of the callback
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(NotificationProxy* self);  // 1412ed570: AsyncOperationProxy's constructor
extern "C" char DAT_141b13bd8[];  // vtables of the class
extern "C" char DAT_141b13c10[];

static __forceinline void CopyConstruct(SharedSession* self, const SharedSession* other) {
    self->vtbl = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    self->vtbl = bnet_Operation_vftable;
    bnet::CopyShared(&self->unk08, &other->unk08);
    bnet::CopyShared(&self->session, &other->session);
}

extern "C" ListenOperation* sub_141425410(ListenOperation* self, const SharedSession* shared, void* unk068, const unsigned long long* topic, void* callback) noexcept {
    bnet::ConstructBase(&self->base);
    bnet::Construct(&self->base.async);
    self->base.vtbl = bnet_ListenOperation_vftable;
    self->base.async.vtbl = bnet_ListenOperation_vftable_for_Observable;
    CopyConstruct(&self->shared, shared);
    self->unk068 = unk068;
    self->topic = *topic;
    sub_1414252e0(self->callback, callback);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&self->proxy);
    self->unk360 = false;
    return self;
}
