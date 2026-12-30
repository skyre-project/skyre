// name: BSAsyncFileRequest::Submit  // src: GUESS (confidence: low) (checks a system-utility flag, builds a callback functor, dispatches it, and falls back to error hand)
// sub_1405f5a90: dispatch a request via functor on the stack; fall back to sub_1405f6f50 on failure.
#include "types/Struct_1405f3c30.h"
#include "types/BSWin32SystemUtility.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSWin32SystemUtility;
extern "C" void BNETRequester_QueueRequestResponse(void* owner /* src: GUESS (low) */, unsigned int reqId /* src: GUESS (low) */, void* payload /* src: GUESS (low) */, unsigned int errorCode /* src: GUESS (low) */);  // 1405f6f50
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void*);  // 141598ef0
extern "C" long long BSPlatform_BSBethesdaPlatform_CallProvider_55b10(void* queue /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* functor /* src: GUESS (low) */);  // 141255b10
extern "C" void BNETRequestList_AddWithValue(void* target /* src: GUESS (low) */, unsigned int requestId /* src: GUESS (low) */, void* payload /* src: GUESS (low) */, void* size /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 1405f7250
extern "C" void BNETRequester_OnRequestDone_fa6f0(int code /* src: GUESS (low) */, void* arg1 /* src: GUESS (low) */, void* arg2 /* src: GUESS (low) */);  // 1405fa6f0
extern "C" char DAT_1419000d8[];
extern "C" void* DAT_1431e0138;

extern "C" unsigned long long sub_1405f5a90(Struct_1405f3c30* obj /* src: GUESS (low) */, unsigned requestId /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned extra /* src: GUESS (low) */) {
    if (*((unsigned char*)((void* (*)(char*))BSWin32SystemUtility_func)((char*)obj) + 0x11f)) {
        void* functor[9];  // src: GUESS (medium) callback record built on the stack
        functor[0] = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable;
        functor[1] = (void*)&BNETRequester_OnRequestDone_fa6f0;
        functor[7] = functor;
        long long result = BSPlatform_BSBethesdaPlatform_CallProvider_55b10(g_pBSPlatform_BSBethesdaPlatform, flags, functor);  // src: GUESS (medium)
        u64 ret = result;  // src: GUESS (medium)
        if (result == -1LL) {
            BNETRequester_QueueRequestResponse(obj, requestId, 0, 2);
        } else {
            BNETRequestList_AddWithValue(&obj->pendingRequests, requestId, 0, (void*)result, extra);
        }
        return ret;  // src: GUESS (low)
    } else {
        BNETRequester_QueueRequestResponse(obj, requestId, 0, 0x30);
        return 0xFFFFFFFFFFFFFFFFULL;
    }
}
