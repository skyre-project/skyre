// name: bnet::NotificationUser::Subscribe_ByName  // src: GUESS (confidence: medium) (sub_141399390 calls it; sub_141399470 does it for a name whose number is known)
// Asks for the messages with a name. If the name has no number yet, the library first asks the server for the list of its systems, and the
// request waits in the callback of that question. The caller gets the subscription at once. The session is passed by value and released here.
#include <string.h>
#include "bnet_connection_message.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

using namespace bnet;

struct StreamArgument;  // only passed on
struct StreamFactory;

namespace {
struct Subscription {
    OwnedPointer object;                // 00
    int unk10;                          // 10
};
struct StreamHolder {
    unsigned long long key;             // 00
    StreamArgument* unk08;              // 08
    OwnedPointer stream;                // 10
};
struct WaitingRequest {
    msvc::SharedPointer connection;     // 00
    msvc::SharedPointer subscription;   // 10  a weak pointer
    FixedString<0x28> name;             // 20
    Argument* unk68;                    // 68
    StreamHolder holder;                // 70
};
static_assert(sizeof(WaitingRequest) == 0x90, "WaitingRequest layout");
struct RequestFunction {  // a function that has caught a request
    const void* vtbl;                   // 00
    WaitingRequest request;             // 08
};
static_assert(sizeof(RequestFunction) == 0x98, "RequestFunction layout");
struct NameList {
    const char* const* names;           // 00
    size_t count;                       // 08
};
constexpr size_t kSystemCount = 8;
}

extern "C" Subscription* bnet_NotificationSubscribers_Register(Subscription* result, msvc::SharedPointer* connection, SystemNames* const* names, unsigned short unk1, unsigned short unk2,
                                                               msvc::SharedPointer* subscription);  // registers a new one
extern "C" unsigned long long sub_141418010(const Subscription* self);  // its key
extern "C" StreamHolder* sub_141390590(StreamHolder* self, msvc::SharedPointer* session, unsigned long long key, StreamArgument* const* unk, StreamFactory* factory);
extern "C" WaitingRequest* sub_1413904d0(WaitingRequest* self, WaitingRequest* other);  // move constructor
extern "C" void sub_141391400(WaitingRequest* self);  // destructor
extern "C" void bnet_DeleteObject_8bb90(void* function);  // 14138bb90: deletes it
extern "C" void bnet_Notifications_StartListSystem(SystemNames* self, AsyncOperationProxy* result, ConnectionUser* user, const NameList* names, void* const* unk,
                                                   const Callback<OwnedPointer>* callback);  // asks for the list of systems
extern "C" void std_shared_ptr_dtor_84e80(LinkNode* self);  // 141284e80: destructor
extern "C" void bnet_Connection_Connect_Shared(ConnectionUser* const* self, Subscription* result, msvc::SharedPointer* session, unsigned short id, unsigned short unk1, unsigned short unk2,
                                               Argument* unk3, StreamArgument* const* unk4, StreamFactory* factory);
extern "C" const char* const DAT_141afe630[kSystemCount];  // the names that the library knows itself
extern "C" const char vtbl_141b00480[], vtbl_141b00498[];  // the callback: base class and class
extern "C" const char vtbl_141b00c18[], vtbl_141b00c38[];  // the function: base class and class

namespace {
struct LocalSubscription : Subscription {
    __forceinline ~LocalSubscription() { object.Reset(); }
};
struct LocalRequest : WaitingRequest {
    __forceinline LocalRequest() {}
    __forceinline explicit LocalRequest(WaitingRequest* other) { sub_1413904d0(this, other); }
    __forceinline ~LocalRequest() { sub_141391400(this); }
};
struct LocalProxy : AsyncOperationProxy {
    __forceinline ~LocalProxy() { std_shared_ptr_dtor_84e80(&link); }
};
struct LocalShare : msvc::SharedPointer {
    __forceinline ~LocalShare() {
        if (count)
            count->Release();
    }
};

__forceinline RequestFunction* NewFunction(WaitingRequest* request) {
    LocalRequest moved(request);
    LogFunctorAllocation(sizeof(RequestFunction));
    auto* const function = (RequestFunction*)g_bnet_ModDetails_dtor_pItem(sizeof(RequestFunction));
    function->vtbl = vtbl_141b00c18;
    sub_1413904d0(&function->request, &moved);
    function->vtbl = vtbl_141b00c38;
    return function;
}

struct RequestCallback : Callback<OwnedPointer> {
    __forceinline explicit RequestCallback(WaitingRequest* request) {
        vtbl = vtbl_141b00480;
        callable.object = NewFunction(request);
        callable.deleter = bnet_DeleteObject_8bb90;
        params.operationId = ~0ull;
        params.answer.object = nullptr;
        params.answer.deleter = nullptr;
        params.error = 0;
        ClearResponse(&params.response);
        params.userData = nullptr;
        hasAnswer = false;
        vtbl = vtbl_141b00498;
    }
    __forceinline ~RequestCallback() {
        params.answer.Reset();
        callable.Reset();
    }
};

// All the names that the library knows if this is one of them, else only this one.
__forceinline NameList GetNames(const char* const* name) {
    for (const char* const& known : kNotificationSystemNames)
        if (strcmp(*name, known) == 0)
            return {kNotificationSystemNames, kSystemCount};
    return {name, 1};
}
}

extern "C" Subscription* sub_141398d90(ConnectionUser* const* self, Subscription* result, msvc::SharedPointer* session, const char* name, unsigned short unk1,
                                       unsigned short unk2, Argument* unk3, StreamArgument* const* unk4, StreamFactory* factory) {
    auto* const names = (SystemNames*)(bnet_GetGlobalContext()->service + kSystemNamesOffset);
    NameId id;
    bnet_SystemNames_GetId_Locked(names, &id, name);
    if (id.isKnown) {
        msvc::SharedPointer share;
        CopyShared(&share, session);
        bnet_Connection_Connect_Shared(self, result, &share, id.id, unk1, unk2, unk3, unk4, factory);
    } else {
        WeakPointer weak;
        weak.object = nullptr;
        weak.count = nullptr;
        LocalSubscription subscription;
        {
            msvc::SharedPointer connection;
            SystemNames* const namesOfLibrary = names;
            bnet_NotificationSubscribers_Register(&subscription, std_weak_ptr_lock(&(*self)->weakOwner, &connection), &namesOfLibrary, unk1, unk2, &weak);
        }
        LocalRequest request;
        {
            StreamHolder memory;
            msvc::SharedPointer share;
            CopyShared(&share, session);
            StreamHolder* const holder = sub_141390590(&memory, &share, sub_141418010(&subscription), unk4, factory);
            msvc::SharedPointer locked;
            msvc::SharedPointer* const connection = std_weak_ptr_lock(&(*self)->weakOwner, &locked);
            CopyShared(&request.connection, connection);
            request.subscription = weak;
            weak.object = nullptr;
            weak.count = nullptr;
            FixedString_ctor_60a70(&request.name, name);
            request.unk68 = unk3;
            request.holder = *holder;
            holder->stream.object = nullptr;
            holder->stream.deleter = nullptr;
            if (connection->count)
                connection->count->Release();
        }
        {
            LocalRequest moved(&request);
            const RequestCallback callback(&moved);
            void* const unk = nullptr;
            const char* const wanted = name;
            ConnectionUser* const owner = *self;
            alignas(16) const NameList list = GetNames(&wanted);
            LocalProxy proxy;
            bnet_Notifications_StartListSystem(names, &proxy, owner, &list, &unk, &callback);
        }
        result->object = subscription.object;
        result->unk10 = subscription.unk10;
        subscription.object.object = nullptr;
        subscription.object.deleter = nullptr;
    }
    if (session->count)
        session->count->Release();
    return result;
}
