// name: BNETRequester::StartRequest_1405f3fb0  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f3fb0: dispatch via a5 fn-ptr with _Func_impl_no_alloc thunk; report failure codes via sub_1405f6f50/sub_1405f7140.
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    signed char unk11F;  // 11F
};
}

namespace {
// Struct_1405f3fb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f3fb0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3fb0_a1) == 0x10, "Struct_1405f3fb0_a1 layout");
}

namespace {
// Struct_1405f3fb0_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f3fb0_a5 {
    unsigned char _pad_0[0x8];
    int thisOffset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3fb0_a5) == 0xC, "Struct_1405f3fb0_a5 layout");
}
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BNETRequester_OnRequestDone(int a1, void* key);  // 1405f9ea0
extern "C" char DAT_1418efac8[];
extern "C" long long DAT_1431e0138;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1405f3fb0(Struct_1405f3fb0_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, void* requestKey /* src: GUESS (low) */, void* requestData /* src: GUESS (low) */, Struct_1405f3fb0_a5* platformFn /* src: GUESS (low) */, void* srcName /* src: GUESS (medium) */) {
    if (*(char*)&((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F != 0) {
        void* callbackStorage[9];
        callbackStorage[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int;
        callbackStorage[1] = (void*)BNETRequester_OnRequestDone;
        callbackStorage[7] = callbackStorage;
        long long platformHandle = (*(long long (**)(long long, void*, void*, void*))platformFn)(
            g_pBSPlatform_BSBethesdaPlatform + platformFn->thisOffset, requestKey, requestData, callbackStorage);
        long long result = platformHandle;
        if (platformHandle == -1) {
            BNETRequester_QueueRequestResponse((long long)self, requestCode, (unsigned char*)srcName, 2);
        } else {
            BNETRequestList_Add((char*)&self->requestList, requestCode, srcName, (void*)platformHandle);
        }
        return result;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, (unsigned char*)srcName, 0x30);
        return -1;
    }
}
