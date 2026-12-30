// name: bnet::Account::StartCheckDisplayName  // src: GUESS (confidence: medium) (task/request wrapper and queue forwarder))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_141320a40 (task/request wrapper and queue forwarder).
#include <stdint.h>
#include "global_names.h"  // global names

struct Proxy {
    void* p0;
    void* p1;
};

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void* bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Account_CheckDisplayNameRequest_ctor(void* requestObj, void* pathSuffix, void** ownedSlot);  // 1413b7a50

extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct UniquePair {
    unsigned long long ptr;
    void (*del)(void*);
    ~UniquePair() {
        if (del)
            del((void*)ptr);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Proxy* sub_141320a40(Proxy* self /* src: GUESS (medium) */, void* pathSuffix /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    UniquePair uniquePair;
    if (!bnet_Library_IsRunning()) {
        unsigned long long* copy = (*(unsigned long long* (**)(void*, UniquePair*))(*(unsigned long long*)callback + 0x18))(callback, &uniquePair);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, (void*)0x1000000000006ULL);
        *(unsigned long long*)(*copy + 0x90) = 0x1000000000006ULL;
        *(void**)(*copy + 0x78) = self->p1;

        UniquePair pending;
        pending.ptr = copy[0];
        pending.del = (void (*)(void*))copy[1];
        copy[0] = 0;
        copy[1] = 0;

        long long dummy;
        char** callbackQueue = (char**)bnet_GetCallbackQueue(&dummy);
        bnet_JobQueueSet_Push_dd9e0(callbackQueue, (long long*)&pending);
        return self;
    } else {
        void** requestCallback = (*(void** (**)(void*, UniquePair*))(*(unsigned long long*)callback + 0x18))(callback, &uniquePair);
        void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);

        UniquePair pending;
        pending.ptr = (unsigned long long)bnet_Account_CheckDisplayNameRequest_ctor(mem, pathSuffix, requestCallback);
        pending.del = (void (*)(void*))bnet_DeleteObject_ede90;

        char* ctx = *(char**)(bnet_GetGlobalContext() + 0x1a70);
        bnet_Network_StartRequest(ctx, self, &pending);

        if (pending.del)
            pending.del((void*)pending.ptr);
        pending.ptr = 0;
        pending.del = nullptr;
        return self;
    }
}
