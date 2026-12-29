// name: bnet::Store::PurchaseWithAccount  // src: GUESS (confidence: low) (queues the request that sub_1413a0860 constructs, a purchase)
// Starts a purchase for a user. The result is the running operation, or one that has failed already: the library does not run, or the
// user has no session.
#include "bnet_request.h"
#include "global_names.h"

struct Operation;
struct PurchaseInfo;
struct Service;
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");

struct PurchaseCallback {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const PurchaseCallback* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};

constexpr long long kNotRunning = 0x1000000000006;
constexpr long long kNoSession = 0x3000000000000;

extern "C" void* DAT_143358030;  // what a search without a result gives
extern "C" bool bnet_Library_IsRunning();  // 1412fce70: the library is running
extern "C" msvc::SharedPointer* bnet_UserRegistry_Find(msvc::SharedPointer* session, unsigned long long userId);  // 1413050d0: the user's session
extern "C" void bnet_MakeOperation_AndQueueCallback_daef0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412daef0: an operation that has failed already
extern "C" void* MtxPurchaseRequest_ctor(void* memory, msvc::SharedPointer* session, const PurchaseInfo* info, bnet::OwnedPointer* callback);  // 1413a0860
extern "C" void bnet_DeleteObject_0f940(void* request);  // 14130f940: deletes the request
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Network_StartRequest(Service* service, Operation* result, bnet::OwnedPointer* request);  // 1413485b0: queues the request

struct SessionShare : msvc::SharedPointer {
    __forceinline ~SessionShare() {
        if (count)
            count->Release();
    }
};

extern "C" Operation* sub_141311f00(Operation* result, unsigned long long userId, const PurchaseInfo* info, const PurchaseCallback* callback) {
    if (!bnet_Library_IsRunning()) {
        bnet::TemporaryPointer copy;
        bnet_MakeOperation_AndQueueCallback_daef0(result, kNotRunning, callback->vtbl->Clone(callback, &copy));
        return result;
    }
    bnet::TemporaryPointer copy;
    callback->vtbl->Clone(callback, &copy);
    ((bnet::Callback<bnet::OwnedPointer>*)copy.object)->params.userData = (void*)userId;
    SessionShare session;
    bnet_UserRegistry_Find(&session, userId);
    if (session.object == g_bnet_Purchase_NoSession) {
        bnet_MakeOperation_AndQueueCallback_daef0(result, kNoSession, &copy);
        return result;
    }
    bnet::TemporaryPointer request;
    request.object = bnet::NewRequest(&session, MtxPurchaseRequest_ctor, info, &copy);
    request.deleter = bnet_DeleteObject_0f940;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->service, result, &request);
    return result;
}
