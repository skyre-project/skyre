// name: BNETRequester::StartRequest_1405f50c0  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f50c0: flag-gated dispatch via a3 vtable callback; forwards result to sub_1405f7250 or reports failure via sub_1405f6f50.
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    signed char unk11F;  // 11F
};
}

namespace {
// Struct_1405f50c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f50c0_a3 {
    unsigned char _pad_0[0x8];
    int thisOffset;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f50c0_a3) == 0x10, "Struct_1405f50c0_a3 layout");
}
extern "C" char DAT_1419000d8[];
extern "C" long long DAT_1431e0138;
extern "C" void BNETRequester_OnRequestDone_fa6f0(int id, void* key, void* context);  // 1405fa6f0
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_AddWithValue(long long p1, unsigned p2, unsigned char* p3, long long p4, int value);  // 1405f7250

extern "C" unsigned long long sub_1405f50c0(long long requesterBase /* src: GUESS (low) */, unsigned int requestCode /* src: GUESS (medium) */, Struct_1405f50c0_a3* requestFn /* src: GUESS (low) */, int requestFlags /* src: GUESS (low) */) {
    void* callbackStorage[9];
    if (*(char*)&((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F) {
        long long platformObject = g_pBSPlatform_BSBethesdaPlatform + requestFn->thisOffset;
        callbackStorage[0] = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable;
        callbackStorage[1] = (void*)BNETRequester_OnRequestDone_fa6f0;
        callbackStorage[7] = callbackStorage;
        long long handle = (*(long long (**)(long long, void*))requestFn)(platformObject, callbackStorage);
        long long result = handle;
        if (handle == -1LL)
            BNETRequester_QueueRequestResponse(requesterBase, requestCode, nullptr, 2);
        else
            BNETRequestList_AddWithValue(requesterBase + 8, requestCode, nullptr, handle, requestFlags);
        return result;
    }
    BNETRequester_QueueRequestResponse(requesterBase, requestCode, nullptr, 0x30);
    return 0xFFFFFFFFFFFFFFFFULL;
}
