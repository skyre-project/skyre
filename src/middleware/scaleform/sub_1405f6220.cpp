// name: BNETRequester::StartRequest_1405f6220  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues an error and returns -1)
// sub_1405f6220: initiates shared_ptr buffer operation via sub_141257b00 and registers callback state
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void BNETRequestList_SetCallback(char* self, long long id, void* sp);  // 1405f74e0
extern "C" long long BNETRequester_OnFileData(int a1, void* a2, void** bufferPtr, void* a4);  // 1405faa90
extern "C" long long BSPlatform_BSBethesdaPlatform_StartFileRequest(char* self, char* fileRequest, char* a3);  // 141257b00
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" char vtbl_1419001f0[];
extern "C" char* DAT_1431e0138;

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtrVoid {
    char* ptr;
    RefBlock* rep;
    ~SharedPtrVoid() {
        RefBlock* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};
}  // namespace

extern "C" unsigned long long sub_1405f6220(long long requester /* src: GUESS (low) */, unsigned int requestCode /* src: GUESS (medium) */, unsigned char* srcName /* src: GUESS (medium) */, SharedPtrVoid* sharedRequest /* src: GUESS (low) */) {
    SharedPtrVoid& guard = *sharedRequest;
    (void)guard;
    char* mgr = static_cast<char*>(BSWin32SystemUtility_func());
    if (mgr[0x11f] == 0) {
        BNETRequester_QueueRequestResponse(requester, requestCode, srcName, 0x30);
        RefBlock* r = sharedRequest->rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
        return 0xFFFFFFFFFFFFFFFFULL;
    }

    void* fnObj[8];
    fnObj[0] = vtbl_1419001f0;
    fnObj[1] = reinterpret_cast<void*>(&BNETRequester_OnFileData);
    fnObj[7] = fnObj;

    long long res = BSPlatform_BSBethesdaPlatform_StartFileRequest(g_pBSPlatform_BSBethesdaPlatform, sharedRequest->ptr, reinterpret_cast<char*>(fnObj));
    if (res == -1) {
        BNETRequester_QueueRequestResponse(requester, requestCode, srcName, 2);
    } else {
        BNETRequestList_Add(reinterpret_cast<char*>(requester + 8), requestCode, srcName, reinterpret_cast<void*>(res));
        RefBlock* r2 = sharedRequest->rep;
        if (r2) {
            _InterlockedIncrement(&r2->uses);
            r2 = sharedRequest->rep;
        }
        void* copySp[2];
        copySp[0] = sharedRequest->ptr;
        copySp[1] = r2;
        BNETRequestList_SetCallback(reinterpret_cast<char*>(requester + 8), res, copySp);
    }

    RefBlock* r = sharedRequest->rep;
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->vtbl[0](r);
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                r->vtbl[1](r);
            }
        }
    }
    return res;
}
