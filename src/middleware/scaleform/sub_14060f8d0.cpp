// name: BNetLogin_NotifyWaiters  // src: GUESS (confidence: medium) (calls every waiting login callback with the result, then empties the list)
// Tells the result to all functions that wait for it, and forgets them.
#include <windows.h>
#include "global_names.h"

namespace {
struct Callback {  // the implementation inside a std::function
    void** vtbl;  // 00

    __forceinline void Call(long long* request, int* result) { ((void (*)(Callback*, long long*, int*))vtbl[2])(this, request, result); }
    __forceinline void Delete(bool isOnHeap) { ((void (*)(Callback*, bool))vtbl[4])(this, isOnHeap); }
};
struct Waiter {
    char storage[0x38];                 // 00  small functions are kept here
    Callback* callback;                 // 38
    long long request;                  // 40
};
static_assert(sizeof(Waiter) == 0x48, "layout");
struct WaiterArray {  // BSTArray
    Waiter* items;                      // 00
    unsigned capacity;                  // 08
    unsigned unk0C;                     // 0C
    unsigned size;                      // 10
};
struct ScopedLock {
    CRITICAL_SECTION* lock;
    explicit ScopedLock(CRITICAL_SECTION* section) : lock(section) { EnterCriticalSection(lock); }
    ~ScopedLock() { LeaveCriticalSection(lock); }
};
}  // namespace

extern "C" CRITICAL_SECTION DAT_143220b20;
extern "C" WaiterArray DAT_143220b48;
extern "C" long long DAT_1420b5240;  // what is being waited for, -1: nothing
extern "C" bool DAT_143220b1c;  // it has failed once
extern "C" bool DAT_143220b1d;  // it is running
extern "C" void std_Xbad_function_call();  // 1415a6bb3: std::_Xbad_function_call
extern "C" void BSTArrayHeapAllocator_Deallocate(WaiterArray* array);  // 140ce0ed0: frees the items

extern "C" void sub_14060f8d0(int result) {
    ScopedLock guard(&g_BNetLogin_Lock);
    WaiterArray& waiters = g_BNetLogin_Waiters;
    g_BNetLogin_PendingRequestId = -1;
    if (result == 0)
        g_BNetLogin_bDone = true;

    for (unsigned i = 0; i < waiters.size; ++i) {
        Waiter& waiter = waiters.items[i];
        int resultForCallback = result;
        long long request = waiter.request;
        if (!waiter.callback)
            std_Xbad_function_call();
        waiter.callback->Call(&request, &resultForCallback);
    }

    if (Waiter* waiter = waiters.items) {
        for (unsigned i = waiters.size; i != 0; --i, ++waiter) {
            if (waiter->callback) {
                waiter->callback->Delete((void*)waiter->callback != waiter->storage);
                waiter->callback = nullptr;
            }
        }
        BSTArrayHeapAllocator_Deallocate(&waiters);
        waiters.size = 0;
    }
    g_BNetLogin_bRunning = false;
}
