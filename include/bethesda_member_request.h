// bethesda_member_request.h -- requests that a caller names by a pointer to a member function of the platform object, and the ways
// to remember a request together with a value of the caller. On top of bethesda_requests.h.
// src: GUESS (confidence: medium) (the same steps in all functions that start such a request)
#pragma once
#include "bethesda_requests.h"

namespace bethesda {

// A pointer to a member function of BethesdaPlatform, as MSVC lays it out for a class with several bases.
struct PlatformRequest {
    void* function;   // 00
    int adjustment;   // 08  from the platform object to the base that has the function
    unsigned pad0c;   // 0c

    template <class... Arguments> __forceinline long long Start(Arguments... arguments) const {
        char* const object = (char*)DAT_1431e0138 + adjustment;
        return ((long long (*)(void*, Arguments...))function)(object, arguments...);
    }
};
static_assert(offsetof(PlatformRequest, adjustment) == 0x08 && sizeof(PlatformRequest) == 0x10, "layout");

}  // namespace bethesda

extern "C" void BNETRequestList_AddWithValue(bethesda::PendingRequests* pending, unsigned requestId, const char* name, long long operation,
                              unsigned state);  // keeps the operation with a state
extern "C" void BNETRequestList_AddWithText(bethesda::PendingRequests* pending, unsigned requestId, const char* name, long long operation,
                              const void* context);  // keeps the operation with a text

namespace bethesda {

__forceinline long long TrackWithState(Requester* self, unsigned requestId, const char* name, long long operation, unsigned state) {
    if (operation == kNoOperation)
        BNETRequester_QueueRequestResponse(self, requestId, name, kRequestNotStarted);
    else
        BNETRequestList_AddWithValue(self->Pending(), requestId, name, operation, state);
    return operation;
}

__forceinline long long TrackWithContext(Requester* self, unsigned requestId, const char* name, long long operation, const void* context) {
    if (operation == kNoOperation)
        BNETRequester_QueueRequestResponse(self, requestId, name, kRequestNotStarted);
    else
        BNETRequestList_AddWithText(self->Pending(), requestId, name, operation, context);
    return operation;
}

}  // namespace bethesda
