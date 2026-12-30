// name: BNETRequester::StartRequest_1405f5c40  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues an error and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches a _Func_impl_no_alloc callback via sub_1412568c0 or reports failure; returns handle or -1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    unsigned char unk11F;  // 11F
};
}

namespace {
// Struct_1405f5c40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f5c40_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f5c40_a1) == 0x10, "Struct_1405f5c40_a1 layout");
}
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_AddWithText(char* self, unsigned a2, void* a3, void* a4, const char* src);  // 1405f72e0
extern "C" long long BNETRequester_OnRequestDone_fa8a0(int requestKind, long long key, long long responseCtx);  // 1405fa8a0
extern "C" long long BSPlatform_BSBethesdaPlatform_CallProvider_ReleaseId(char* self, char* a2, char* callbackHolder);  // 1412568c0
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char DAT_141900148[];
extern "C" void* DAT_1431e0138;

namespace {
struct Frame {
    unsigned long long v10[8];
    unsigned char v11[48];
    ~Frame() {}
};
}

extern "C" unsigned long long sub_1405f5c40(Struct_1405f5c40_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    Frame f;
    if (((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F == 0) {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, 0, 0x30);
        return 0xFFFFFFFFFFFFFFFFULL;
    }
    f.v10[0] = (unsigned long long)std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_BSUserContentCollection_cons;
    f.v10[1] = (unsigned long long)(char*)BNETRequester_OnRequestDone_fa8a0;
    f.v10[7] = (unsigned long long)f.v10;
    void* contentId = BSPlatform_ContentId_ContentId_FromPath(f.v11, src);
    long long callProviderReleaseId = BSPlatform_BSBethesdaPlatform_CallProvider_ReleaseId((char*)g_pBSPlatform_BSBethesdaPlatform, (char*)contentId, (char*)f.v10);
    unsigned long long result = callProviderReleaseId;
    if (callProviderReleaseId == -1)
        BNETRequester_QueueRequestResponse((long long)self, requestCode, 0, 2);
    else
        BNETRequestList_AddWithText((char*)&self->requestList, requestCode, 0, (void*)callProviderReleaseId, (const char*)src);
    return result;
}
