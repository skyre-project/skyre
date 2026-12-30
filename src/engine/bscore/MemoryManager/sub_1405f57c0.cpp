// name: UserContent_DispatchQuery  // src: GUESS (confidence: low) (checks a manager flag at 0x11f, dispatches a query with a callback object, records pending op on suc)
// sub_1405f57c0: dispatches user content query via sub_141255bd0 and records pending operation
#include "types/Struct_1405f3c30.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1405f57c0_queryArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f57c0_queryArg;

extern "C" void BNETRequester_QueueRequestResponse(void* p1, unsigned int requestCode, void* srcName, unsigned int p4);  // 1405f6f50
extern "C" void BNETRequestList_AddWithValue(void* a1, unsigned int a2, void* a3, void* a4, int value);  // 1405f7250
extern "C" void BNETRequester_OnRequestDone_fa6f0(int id, void* key, void* context);  // 1405fa6f0
extern "C" long long BSPlatform_BSBethesdaPlatform_QueryAllProviders(void* self, void* queryContext, unsigned int providerMask, void* callbackHolder);  // 141255bd0
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" char vtbl_1419000d8[];
extern "C" char* DAT_1431e0138;

extern "C" unsigned long long sub_1405f57c0(Struct_1405f3c30* handle /* src: GUESS (low) */, unsigned int opId /* src: GUESS (low) */, Opaque_1405f57c0_queryArg* queryArg /* src: GUESS (low) */, unsigned int queryArgSize /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    char* userContentMgr = static_cast<char*>(BSWin32SystemUtility_func());  // src: GUESS (low)
    if (userContentMgr[0x11f] == 0) {
        BNETRequester_QueueRequestResponse(handle, opId, nullptr, 0x30);
        return 0xFFFFFFFFFFFFFFFFULL;
    }

    // callback object: vtable pointer, handler slot, self-reference at slot 7
    void* callbackObj[8];  // src: GUESS (medium)
    callbackObj[0] = vtbl_1419000d8;
    callbackObj[1] = reinterpret_cast<void*>(&BNETRequester_OnRequestDone_fa6f0);
    callbackObj[7] = callbackObj;

    long long queryResult = BSPlatform_BSBethesdaPlatform_QueryAllProviders(g_pBSPlatform_BSBethesdaPlatform, queryArg, queryArgSize, callbackObj);  // src: GUESS (medium)
    if (queryResult == -1) {
        BNETRequester_QueueRequestResponse(handle, opId, nullptr, 2);
    } else {
        BNETRequestList_AddWithValue(&handle->pendingRequests, opId, nullptr, reinterpret_cast<void*>(queryResult), extra);
    }
    return queryResult;
}
