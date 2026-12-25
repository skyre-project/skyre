// name: BNETRequestList::SetCallback  // src: GUESS (confidence: medium) (finds the pending request with the given id and stores a shared pointer in it; the functions that send a request to Bethesda.net call it with the object that gets the answer)
// sub_1405f74e0: remembers for a request that is on its way to Bethesda.net which object gets the answer. The shared pointer
// was passed by value: its reference is dropped here.
#include <windows.h>
#include "msvc_shared_ptr.h"

namespace {
struct PendingRequest {  // src: SHAPE
    unsigned char _pad_0[0x30];
    long long id;                       // 30  // src: GUESS (confidence: high) (the search key)
    msvc::SharedPointer receiver;       // 38  // src: GUESS (confidence: medium)
    PendingRequest* next;               // 48  // src: GUESS (confidence: high)
};
static_assert(sizeof(PendingRequest) == 0x50, "PendingRequest layout");

struct RequestList {  // src: SHAPE
    PendingRequest* first;              // 00  // src: GUESS (confidence: high)
    void* unk08;                        // 08
    CRITICAL_SECTION lock;              // 10  // src: GUESS (confidence: high)
};
static_assert(sizeof(RequestList) == 0x38, "RequestList layout");

// shared_ptr(const shared_ptr&)
__forceinline msvc::SharedPointer Share(const msvc::SharedPointer& from) {
    if (from.count)
        _InterlockedIncrement(&from.count->uses);
    return from;
}

// ~shared_ptr
__forceinline void Release(const msvc::SharedPointer& pointer) {
    if (pointer.count)
        pointer.count->Release();
}

// The receiver comes by value, so it has a reference of its own until the end of the function.
__forceinline void SetReceiver(PendingRequest* request, msvc::SharedPointer receiver) {
    const msvc::SharedPointer old = request->receiver;
    request->receiver = Share(receiver);
    Release(old);
    Release(receiver);
}
}

extern "C" void sub_1405f74e0(RequestList* requests /* src: GUESS (medium) */, long long id /* src: GUESS (high) */, msvc::SharedPointer* receiver /* src: GUESS (medium) */) {
    EnterCriticalSection(&requests->lock);
    for (PendingRequest* request = requests->first; request; request = request->next) {  // src: GUESS (high)
        if (request->id == id) {
            SetReceiver(request, Share(*receiver));
            break;
        }
    }
    LeaveCriticalSection(&requests->lock);
    Release(*receiver);
}
