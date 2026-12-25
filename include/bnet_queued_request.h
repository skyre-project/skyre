// bnet_queued_request.h -- the requests for a user's session that the library queues itself: the same start as bnet_user_request.h
// (not running / no session fail at once), but the request (its operation is a base at 0x120) is pushed into the queue of the
// library's service, and the caller gets the operation. The request also gets the address of a list of the service (0x6B0 bytes
// into it). Retail: sub_1413199c0, sub_1413238b0, sub_141321020. src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_user_request.h"
#include "bs_bnet_operation.h"

extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_ed4b0(bnet::AsyncOperationProxy* self, void* operation);  // 1412ed4b0: the proxy of a running operation

namespace bnet {
namespace user_request {

struct List;  // only its address is passed

// The service as the queued requests use it.
struct QueuingService {
    struct Queue {
        struct Vtbl {
            void (*Push)(Queue* self, OwnedPointer* request);  // 00  takes the request by value
        };
        const Vtbl* vtbl;
    };
    char unk00[0x8];  // 00
    char part08[0x8];  // 08  a base the requests get (only its address)
    Queue queue;       // 10
};

constexpr size_t kListOffset = 0x6B0;
constexpr size_t kOperationOffset = 0x120;

__forceinline QueuingService* ServiceOf() {
    return (QueuingService*)bnet_GetGlobalContext()->service;
}

__forceinline List* ListOfService() {
    return (List*)((char*)bnet_GetGlobalContext()->service + kListOffset);
}

// construct(session, callback) allocates and makes the request, with its own share of the session.
template <class Answer, class Construct>
__forceinline AsyncOperationProxy* StartQueued(AsyncOperationProxy* result, unsigned long long user, const Source* source, FailFunction* fail,
                                               void* const& noSession, Construct construct, void (*deleteRequest)(void*)) {
    if (!bnet_Library_IsRunning()) {
        alignas(16) TemporaryPointer copy;  // 16-aligned in retail
        fail((Operation*)result, kNotRunning, source->vtbl->Clone(source, &copy));
        return result;
    }
    alignas(16) TemporaryPointer callback;  // 16-aligned in retail
    source->vtbl->Clone(source, &callback);
    ((Callback<Answer>*)callback.object)->params.userData = (void*)user;
    msvc::SharedPointer session;
    bnet_UserRegistry_Find(&session, user);
    if (noSession == session.object) {
        fail((Operation*)result, kNoSession, &callback);
    } else {
        OwnedPointer request;
        request.object = construct(&session, &callback);
        request.deleter = deleteRequest;
        QueuingService* service = ServiceOf();
        bnet_AsyncOperationProxy_ctor_ed4b0(result, request.object ? (char*)request.object + kOperationOffset : nullptr);
        OwnedPointer pushed = request;
        request.object = nullptr;
        request.deleter = nullptr;
        service->queue.vtbl->Push(&service->queue, &pushed);
    }
    if (session.count)
        session.count->Release();
    return result;
}

// A new share of the session, for the constructor of a request (which takes it by value).
__forceinline msvc::SharedPointer* Share(msvc::SharedPointer* share, const msvc::SharedPointer* session) {
    CopyShared(share, session);
    return share;
}

}  // namespace user_request
}  // namespace bnet
