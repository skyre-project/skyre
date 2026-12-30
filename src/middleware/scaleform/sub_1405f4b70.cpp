// name: BNETRequester::StartRequest_1405f4b70  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Checks byte +0x11F of sub_141598ef0(); if clear reports error 0x30 and returns -1, else registers a callback via sub_141253c40 and reports the result.
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    unsigned char unk11F;  // 11F
};
}

namespace {
// Struct_1405f4b70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4b70_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4b70_a1) == 0x10, "Struct_1405f4b70_a1 layout");
}

extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void sub_1405fa500(int a1, void* a2, void* a3);
extern "C" __int64 BSPlatform_BSBethesdaPlatform_Legal_ListLegalDocuments(char* self, unsigned char includeFlag, char* a3);  // 141253c40
extern "C" char DAT_1418efa90[];
extern "C" void* DAT_1431e0138;

extern "C" long long sub_1405f4b70(Struct_1405f4b70_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */) {
    if (!((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F) {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, 0, 0x30);
        return -1;
    }
    void* callbackStorage[9];
    callbackStorage[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSTArray_BSPlatform_BSLegalDocument_BST;
    callbackStorage[1] = (void*)sub_1405fa500;
    callbackStorage[7] = callbackStorage;
    long long result = BSPlatform_BSBethesdaPlatform_Legal_ListLegalDocuments((char*)g_pBSPlatform_BSBethesdaPlatform, 1, (char*)callbackStorage);
    if (result == -1) {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, 0, 2);
        return -1;
    }
    BNETRequestList_Add((char*)&self->requestList, requestCode, 0, (void*)result);
    return result;
}
