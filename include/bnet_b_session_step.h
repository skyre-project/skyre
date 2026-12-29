// bnet_b_session_step.h -- what the client library's long operations of a session do for each of their steps: they borrow the session and
// hand a request over to the operation that consists of them. src: GUESS (confidence: medium) (from what the functions do)
#pragma once
#include "bnet_b_message_callback.h"
#include "bnet_request.h"
#include "bnet_shared_operation.h"

extern "C" msvc::SharedPointer* bnet_unknown_GetShared(const bnet::SharedOperation* self, msvc::SharedPointer* session);  // 141305a60: one more share of the session
// Makes an operation that sends a request with the retry rules of the settings. It takes the request over.
extern "C" bnet::OwnedPointer* bnet_MakeHttpTask(bnet::OwnedPointer* result, bnet::OwnedPointer* request, void* unk);  // 1413e55a0

namespace bnet {

// A share of the session that ends with the statement.
struct BorrowedSession {
    msvc::SharedPointer shared;
    __forceinline explicit BorrowedSession(const SharedOperation* operation) { bnet_unknown_GetShared(operation, &shared); }
    __forceinline ~BorrowedSession() {
        if (shared.count)
            shared.count->Release();
    }
    BorrowedSession(const BorrowedSession&) = delete;
    __forceinline void* Get() const { return shared.object; }
};

// Wraps a request and adds it as the next step: add(step) takes the step over.
template <class Add> __forceinline void AddRequest(void* request, void (*deleteRequest)(void* request), Add add) {
    TemporaryPointer owner;
    owner.object = request;
    owner.deleter = deleteRequest;
    TemporaryPointer step;
    bnet_MakeHttpTask(&step, &owner, nullptr);
    OwnedPointer handed = step;
    step = {};
    add(&handed);
}

}  // namespace bnet
