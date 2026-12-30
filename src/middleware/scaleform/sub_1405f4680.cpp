// name: BNETRequester::StartRequest_1405f4680  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f4680: dispatch via callback object at a3; on success forward result to sub_1405f7140, else report error via sub_1405f6f50
#include "global_names.h"  // global names

namespace {
// Struct_1405f4680_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4680_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4680_a1) == 0x10, "Struct_1405f4680_a1 layout");
}

namespace {
// Struct_1405f4680_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4680_a3 {
    void* method;                        // 00  src: GUESS (medium)
    int thisAdjust;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f4680_a3) == 0x10, "Struct_1405f4680_a3 layout");
}
extern "C" long long DAT_1431e0138;
extern "C" char DAT_1418efa58[];
extern "C" void sub_1405f9f20(int a1, long long a2, int a3);
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" long long sub_1405f4680(Struct_1405f4680_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, Struct_1405f4680_a3* object /* src: GUESS (low) */, unsigned char* srcName /* src: GUESS (medium) */) {
    char* r = (char*)((void* (*)(char*))BSWin32SystemUtility_func)((char*)self);
    if (r[0x11f]) {
        void* callbackStorage[9];
        long long platformObject = g_pBSPlatform_BSBethesdaPlatform + object->thisAdjust;
        callbackStorage[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_int_void_BSPlatform_BNetResult_unsigned;
        callbackStorage[1] = (void*)sub_1405f9f20;
        callbackStorage[7] = callbackStorage;
        long long result = ((long long (*)(long long, void*))(object->method))(platformObject, callbackStorage);
        if (result == -1) {
            BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 2);
        } else {
            BNETRequestList_Add((char*)&self->requestList, requestCode, srcName, (void*)result);
        }
        return result;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 0x30);
        return -1;
    }
}
