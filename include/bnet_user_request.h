// bnet_user_request.h -- how the client library starts a request for the session of a user: without the library, or when the user
// has no session, the operation fails at once with a copy of the callback; otherwise the copy of the callback gets the user, a
// request is made with a share of the session and queued. Retail has one copy per request (sub_141323210, sub_141310da0,
// sub_1412de2b0, sub_1412deef0, sub_1412dfc70, sub_1412e3170, sub_1412e3380, sub_1412e3590, sub_1412e6530).
// src: GUESS (confidence: medium) (what the code does; the errors are the library's numbers)
#pragma once
#include "bnet_request.h"

namespace bnet {
namespace user_request {

// The callback the caller passes; the library keeps a copy on the heap.
struct Source {
    struct Vtbl {
        void* slots00[3];                                                 // 00
        OwnedPointer* (*Clone)(const Source* self, OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};

struct Service;    // only passed on
struct Operation;  // what the caller gets back

struct Engine {
    char unk0000[0x1A70];  // 0000
    Service* service;      // 1A70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");

constexpr long long kNotRunning = 0x1000000000006;
constexpr long long kNoSession = 0x3000000000000;

}  // namespace user_request
}  // namespace bnet

extern "C" bool bnet_Library_IsRunning();  // 1412fce70: the library is running
extern "C" msvc::SharedPointer* bnet_UserRegistry_Find(msvc::SharedPointer* result, unsigned long long user);  // 1413050d0: finds the session of the user
extern "C" bnet::user_request::Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool std_shared_ptr_ReleaseAndTest(msvc::SharedPointer* session);  // 141305bc0: the pointer is not null; takes the share by value
extern "C" void bnet_Network_StartRequest(bnet::user_request::Service* service, bnet::user_request::Operation* result, bnet::OwnedPointer* request);  // 1413485b0: queues the request

namespace bnet {
namespace user_request {

using FailFunction = Operation*(Operation* result, long long error, OwnedPointer* callback);  // an operation that has failed already

// Two ways to see that the user has no session: the lookup found the global that stands for none (each request has its own) ...
struct IsGlobal {
    void* const& none;
    __forceinline bool operator()(const msvc::SharedPointer* session) const { return none == session->object; }
};

// ... or a copy of what it found is empty.
__forceinline bool IsEmpty(const msvc::SharedPointer* session) {
    msvc::SharedPointer share;
    CopyShared(&share, session);
    return !std_shared_ptr_ReleaseAndTest(&share);
}

// Answer: the kind of answer of the callback (where it keeps the user). noSession(session) says that the user has no session.
// construct(memory, share, callback) makes the request; it takes over the share of the session.
template <class Answer, class NoSession, class Construct>
__forceinline Operation* Start(Operation* result, unsigned long long user, const Source* source, FailFunction* fail, NoSession noSession,
                               Construct construct, void (*deleteRequest)(void*), size_t requestSize = kRequestSize) {
    if (!bnet_Library_IsRunning()) {
        alignas(16) TemporaryPointer copy;  // 16-aligned in retail
        fail(result, kNotRunning, source->vtbl->Clone(source, &copy));
        return result;
    }
    alignas(16) TemporaryPointer callback;  // 16-aligned in retail
    source->vtbl->Clone(source, &callback);
    ((Callback<Answer>*)callback.object)->params.userData = (void*)user;
    msvc::SharedPointer session;
    bnet_UserRegistry_Find(&session, user);
    if (noSession(&session)) {
        fail(result, kNoSession, &callback);
    } else {
        void* memory = DAT_143356368(requestSize);
        msvc::SharedPointer share;
        CopyShared(&share, &session);
        OwnedPointer request;
        request.object = construct(memory, &share, &callback);
        request.deleter = deleteRequest;
        bnet_Network_StartRequest(bnet_GetGlobalContext()->service, result, &request);
        request.Reset();
    }
    if (session.count)
        session.count->Release();
    return result;
}

}  // namespace user_request
}  // namespace bnet

namespace bnet {
namespace user_request {

// The form for a callback with an answer (bnet::UniquePtr) whose request compares with a global (sub_141323210, sub_141310da0).
template <class Construct>
__forceinline Operation* Start(Operation* result, unsigned long long user, const Source* source, FailFunction* fail, Construct construct,
                               void (*deleteRequest)(void*), void* const& noSession) {
    return Start<OwnedPointer>(result, user, source, fail, IsGlobal{noSession}, construct, deleteRequest);
}

}  // namespace user_request
}  // namespace bnet
