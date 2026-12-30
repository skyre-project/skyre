// name: BNETRequester::StartRequest_1405f5b70  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues an error and returns -1)
// sub_1405f5b70: guarded async-request dispatch via functor at a3; routes result to sub_1405f7250 or sub_1405f6f50.
#include "global_names.h"  // global names

namespace {
// Struct_1405f5b70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f5b70_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f5b70_a1) == 0x10, "Struct_1405f5b70_a1 layout");
}

namespace {
// Struct_1405f5b70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f5b70_a3 {
    unsigned char _pad_0[0x8];
    int thisOffset;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f5b70_a3) == 0x10, "Struct_1405f5b70_a3 layout");
}
extern "C" char DAT_141900110[];
extern "C" long long DAT_1431e0138;
extern "C" void BNETRequester_OnRequestDone_WithSharedData(int a1, void* key, void* items);  // 1405fa930
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_AddWithValue(long long p1, unsigned p2, unsigned char* p3, long long p4, int value);  // 1405f7250
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" unsigned long long sub_1405f5b70(Struct_1405f5b70_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, Struct_1405f5b70_a3* request /* src: GUESS (low) */, int state /* src: GUESS (low) */) {
    char* p = (char*)BSWin32SystemUtility_func();
    if (p[0x11f]) {
        long long idx = g_pBSPlatform_BSBethesdaPlatform + request->thisOffset;
        void* v[9];
        v[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSTArray_BSPlatform_BSUserContentCollec;
        v[1] = (void*)BNETRequester_OnRequestDone_WithSharedData;
        v[7] = v;
        long long r = (*(long long (**)(long long, void**))request)(idx, v);
        if (r == -1)
            BNETRequester_QueueRequestResponse((long long)self, requestCode, 0, 2);
        else
            BNETRequestList_AddWithValue((long long)&self->requestList, requestCode, 0, r, state);
        return r;
    }
    BNETRequester_QueueRequestResponse((long long)self, requestCode, 0, 0x30);
    return 0xFFFFFFFFFFFFFFFFull;
}
