// bethesda_requests.h -- how the game starts a request to the Bethesda.net client library. The library gets a std::function to call
// with the answer and returns the number of the operation; the requester keeps it until the answer is there.
// src: GUESS (confidence: medium) (the same steps in all functions that start such a request)
#pragma once
#include <stddef.h>

struct BethesdaPlatform;  // BSPlatform::BSBethesdaPlatform

extern "C" BethesdaPlatform* DAT_1431e0138;
extern "C" char* BSWin32SystemUtility_func();  // 141598ef0: the state of the player's account

namespace bethesda {

constexpr long long kNoOperation = -1;

enum RequestError : unsigned {
    kRequestNotStarted = 0x02,
    kNotLoggedIn = 0x30,
};

__forceinline bool IsLoggedIn() { return BSWin32SystemUtility_func()[0x11F] != 0; }

// A std::function around a plain function. The client library destroys it.
struct Callback {
    const void* vtbl;  // 00  std::_Func_impl_no_alloc
    void* target;      // 08
    char unk10[0x28];  // 10
    Callback* impl;    // 38

    __forceinline Callback(const void* implVtbl, void* function) : vtbl(implVtbl), target(function), impl(this) {}
};
static_assert(offsetof(Callback, impl) == 0x38 && sizeof(Callback) == 0x40, "std::function layout");

struct PendingRequests;

struct Requester {
    void* unk00;      // 00
    char pending[1];  // 08  PendingRequests

    __forceinline PendingRequests* Pending() { return (PendingRequests*)pending; }
};
static_assert(offsetof(Requester, pending) == 0x08, "layout");

}  // namespace bethesda

// Tells the game that the request has failed.
extern "C" void BNETRequester_QueueRequestResponse(bethesda::Requester* self, unsigned requestId, const char* name, unsigned error);  // 1405f6f50
// Keeps the operation's number until its answer is there.
extern "C" void BNETRequestList_Add(bethesda::PendingRequests* pending, unsigned requestId, const char* name, long long operation);  // 1405f7140

namespace bethesda {

__forceinline long long RefuseRequest(Requester* self, unsigned requestId, const char* name) {
    BNETRequester_QueueRequestResponse(self, requestId, name, kNotLoggedIn);
    return kNoOperation;
}

// The end of every request: remember the operation, or report that there is none.
__forceinline long long TrackRequest(Requester* self, unsigned requestId, const char* name, long long operation) {
    if (operation == kNoOperation)
        BNETRequester_QueueRequestResponse(self, requestId, name, kRequestNotStarted);
    else
        BNETRequestList_Add(self->Pending(), requestId, name, operation);
    return operation;
}

}  // namespace bethesda
