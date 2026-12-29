// name: bnet::NotificationSubscription::OnSystemIds  // src: GUESS (confidence: low) (gets the answer of the system id request, whose error text it logs, and goes on over the notification socket)
// sub_141397de0: the answer of the system id request. A failed request, or a list without the system this subscription is
// for ("System not found in system id fetch request"), ends the operation with an error; so does a session that is gone.
// Otherwise the system's id goes with the topic to the notification socket: subscribe (sub_14139acf0) or unsubscribe
// (sub_14139ab10); without a socket the request fails with "Socket was terminated during request" (sub_1413977f0).
#include "bnet_b_fixed_string.h"
#include "bnet_b_message_callback.h"
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

extern "C" int DAT_1420d5040;  // the number of the "BDK Internal" log channel
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log, that channel
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, that channel
extern "C" char DAT_141ae7b00[];  // vtable of the callback
extern "C" char DAT_141b00b78[];  // vtables of the lambdas of subscribe and unsubscribe
extern "C" char DAT_141b00bb8[];

namespace {

using Result = bnet::CallbackParams<bnet::OwnedPointer>;

struct System {
    bnet::FixedString<0x88> name;       // 00
    unsigned short id;                  // A8
};
static_assert(offsetof(System, id) == 0xA8 && sizeof(System) == 0xB0, "System layout");
using SystemList = bnet::SmallVector<System, 1>;  // SmallVector<System, N>: only the place of the first inline item matters here

// A text and its length, passed by value
struct TextView {
    const char* text;
    size_t length;
};

struct Subscription;
struct SubscriptionVtbl {
    void* unk00[5];
    void (*SetError)(Subscription* self, long long error);  // 28
};
struct Subscription {
    const SubscriptionVtbl* vtbl;  // 000
    char unk008[0x88];
    bnet::FixedString<0x28> system;     // 090  the name of the system
    unsigned short unkD8;               // 0D8
    char padDA[6];
    long long unkE0;                    // 0E0
    bool subscribe;                     // 0E8  src: GUESS (confidence: low) (picks subscribe or unsubscribe)
    char padE9[7];
    bnet::FixedString<512> topic;       // 0F0
    char session[0x10];                 // 310  a weak pointer to the session
};
static_assert(offsetof(Subscription, system) == 0x90 && offsetof(Subscription, unkD8) == 0xD8 && offsetof(Subscription, subscribe) == 0xE8, "Subscription layout");
static_assert(offsetof(Subscription, topic) == 0xF0 && offsetof(Subscription, session) == 0x310, "Subscription layout");

struct SessionData {
    char unk00[0x20];
    msvc::SharedPointer socket;  // 20
};

struct SubscriptionFunctor {
    const void* vtbl;                   // 00
    Subscription* subscription;         // 08
};

}  // namespace

extern "C" void bnet_NotificationUser_OnConnectFailed(Subscription* self, long long error, const char* message);  // 141397730: ends the operation with an error
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" int bnet_MemCompare(const char* first, const char* second, size_t length);  // 14128ec60: strncmp
extern "C" msvc::SharedPointer* WeakPtr_Lock_13320(void* weak, msvc::SharedPointer* result);  // 141413320: weak_ptr::lock
extern "C" void std_shared_ptr_dtor_8f770(msvc::SharedPointer* self);  // 14128f770: ~shared_ptr
extern "C" SessionData* bnet_Session_GetNotifications(void* session);  // 141308a40: its +B8
extern "C" bnet::AsyncOperationProxy* bnet_MakeSocketTerminatedError(SessionData* self, bnet::AsyncOperationProxy* result, long long* unk, bnet::MessageCallback* callback);  // 1413977f0: fails: no socket
extern "C" bnet::AsyncOperationProxy* bnet_Connection_SendFrame(void* socket, bnet::AsyncOperationProxy* result, unsigned short systemId, unsigned short unkD8,
                                                                long long unkE0, TextView* topic, long long* unk, bnet::MessageCallback* callback);  // subscribe; the topic is passed by value
extern "C" bnet::AsyncOperationProxy* bnet_Connection_SendMessage(void* socket, bnet::AsyncOperationProxy* result, unsigned short systemId, unsigned short unkD8,
                                                    TextView* topic, long long* unk, bnet::MessageCallback* callback);  // unsubscribe; the topic is passed by value
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperationProxy* self);  // 1412ed570: an operation without a number
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* self);  // 141284e80: destructor
extern "C" void bnet_Callback_dtor_03d50(bnet::MessageCallback* self);  // 141303d50: destructor
extern "C" void SharedPtrControlBlock_Decref(msvc::RefCount* count);  // 14010bd30: the release of a shared pointer
extern "C" void DestroyObject_98760(void* functor);  // 141398760: destroy the lambdas in their buffers
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_98780(void* functor);  // 141398780

namespace {

__forceinline void Release(msvc::SharedPointer* pointer) {
    if (pointer->count)
        pointer->count->Release();
}

__forceinline void BuildCallback(bnet::MessageCallback* callback, Subscription* self, const void* functorVtbl, void (*destroy)(void*)) {
    SubscriptionFunctor* functor = (SubscriptionFunctor*)callback->callableBuffer;
    functor->subscription = self;
    functor->vtbl = functorVtbl;
    callback->callable.object = functor;
    callback->callable.deleter = destroy;
    callback->params.operationId = ~0ull;
    callback->params.error = 0;
    bnet::SetEmpty(&callback->params.message);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
    callback->vtbl = bnet_Callback_void_t_Message_vftable;
}

__forceinline TextView TopicOf(const Subscription* self) {
    TextView view;
    view.text = self->topic.first != self->topic.last ? self->topic.first : self->topic.text;
    view.length = self->topic.length;
    return view;
}

__forceinline const System* EndOf(const SystemList* systems) {
    return systems->IsInline() ? systems->inlineItems + systems->size : systems->first + systems->size;
}

__forceinline const System* FindSystem(const Subscription* self, const SystemList* systems) {
    const System* end = EndOf(systems);
    const System* system = systems->IsInline() ? systems->inlineItems : systems->first;
    for (; system != end; ++system) {
        const char* name = system->name.Get();
        const size_t ownLength = self->system.length + 1;
        const size_t length = bnet_StringLength(name) + 1;
        if (bnet_MemCompare(self->system.Get(), name, length < ownLength ? length : ownLength) == 0)
            break;
    }
    return system;
}

__forceinline void Subscribe(Subscription* self, void* session, unsigned short systemId) {
    bnet::MessageCallback callback;
    BuildCallback(&callback, self, bnet_std_Functional_SubscribeSent_vftable, DestroyObject_98760);
    TextView topic = TopicOf(self);
    alignas(16) long long unk = 0;  // 16-aligned, as retail passes it
    const long long unkE0 = self->unkE0;
    const unsigned short unkD8 = self->unkD8;
    SessionData* data = bnet_Session_GetNotifications(session);
    msvc::SharedPointer socket = bnet::AtomicLoad(&data->socket);
    bnet::AsyncOperationProxy operation;
    if (!socket.object) {
        bnet::AsyncOperationProxy failed;
        bnet_MakeSocketTerminatedError(data, &failed, &unk, &callback);
        std_shared_ptr_dtor_84e80(&failed.link);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&operation);
    } else {
        TextView topicCopy = topic;
        bnet_Connection_SendFrame(socket.object, &operation, systemId, unkD8, unkE0, &topicCopy, &unk, &callback);
    }
    Release(&socket);
    std_shared_ptr_dtor_84e80(&operation.link);
    if (callback.params.message.first) {
        bnet::Free(callback.params.message.first);
        callback.params.message.first = nullptr;
        callback.params.message.last = nullptr;
        callback.params.message.end = nullptr;
    }
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);
}

__forceinline void Unsubscribe(Subscription* self, void* session, unsigned short systemId) {
    bnet::MessageCallback callback;
    BuildCallback(&callback, self, bnet_std_Functional_UnsubscribeSent_vftable, bnet_std_detail_FunctionImpl_DestroyInBuffer_98780);
    TextView topic = TopicOf(self);
    long long unk = 0;
    const unsigned short unkD8 = self->unkD8;
    SessionData* data = bnet_Session_GetNotifications(session);
    msvc::SharedPointer socket = bnet::AtomicLoad(&data->socket);
    bnet::AsyncOperationProxy operation;
    if (!socket.object) {
        bnet_MakeSocketTerminatedError(data, &operation, &unk, &callback);
        Release(&socket);
    } else {
        TextView topicCopy = topic;
        bnet_Connection_SendMessage(socket.object, &operation, systemId, unkD8, &topicCopy, &unk, &callback);
        if (socket.count)
            SharedPtrControlBlock_Decref(socket.count);
    }
    std_shared_ptr_dtor_84e80(&operation.link);
    bnet_Callback_dtor_03d50(&callback);
}

}  // namespace

extern "C" void sub_141397de0(Subscription* self, Result* result) {
    if (result->error) {
        bnet_NotificationUser_OnConnectFailed(self, result->error, result->response.serverMessage.text);
        return;
    }
    const SystemList* systems = (const SystemList*)result->answer.object;
    const System* system = FindSystem(self, systems);
    if (system == EndOf(systems)) {
        bnet::Log(g_bnet_LogCategory_BdkInternal, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "JSON response error in UserData: System \"%s\" not found", self->system.Get());
        bnet_NotificationUser_OnConnectFailed(self, 0x1000000010001, "System not found in system id fetch request");
        return;
    }
    const unsigned short systemId = system->id;
    msvc::SharedPointer session;
    WeakPtr_Lock_13320(self->session, &session);
    if (!session.object) {
        self->vtbl->SetError(self, 0x3000000000002);
        Release(&session);
        return;
    }
    {
        msvc::SharedPointer copy;
        bnet::CopyShared(&copy, &session);
        Release(&copy);
    }
    if (self->subscribe)
        Subscribe(self, session.object, systemId);
    else
        Unsubscribe(self, session.object, systemId);
    std_shared_ptr_dtor_8f770(&session);
}
