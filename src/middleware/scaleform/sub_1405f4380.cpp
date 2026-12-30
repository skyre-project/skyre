// name: BNETRequester::StartRequest_1405f4380  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f4380: flag-gated functor dispatch; builds two BSStr keys, calls via a4 thunk, forwards result.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    unsigned char unk11F;  // 11F
};
}

namespace {
// Struct_1405f4380_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4380_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4380_a1) == 0x10, "Struct_1405f4380_a1 layout");
}

namespace {
// Struct_1405f4380_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4380_a4 {
    unsigned char _pad_0[0x8];
    int thisOffset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4380_a4) == 0xC, "Struct_1405f4380_a4 layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BNETRequestList_AddWithText(void* self, unsigned p2, unsigned char* p3, long long p4, unsigned char* src);  // 1405f72e0
extern "C" void BNETRequester_OnRequestDone(int a1, void* key);  // 1405f9ea0
extern "C" char DAT_1418efac8[];
extern "C" char DAT_141b58020[];
extern "C" long long DAT_1431e0138;

namespace {
struct Obj {
    unsigned d0;
    unsigned d1;
    char* p;
    char pad[8];
    char* p2;
    char pad2[8];  // the {u32, u32, BSString, BSString} record is 0x28 (sub_14125ac30 / sub_14125ac80 initialise up to +0x24)
};
struct CleanupGuard {
    Obj* o;
    ~CleanupGuard() { BSPlatform_ContentId_dtor((char*)o); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1405f4380(Struct_1405f4380_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, unsigned char* srcName /* src: GUESS (medium) */, Struct_1405f4380_a4* request /* src: GUESS (medium) */) {
    if (((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F == 0) {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 0x30);
        return -1;
    }
    Obj o;
    BSPlatform_ContentId_ContentId_FromPath(&o, srcName);
    CleanupGuard g = {&o};
    void* fobj[9];
    void* curFobj;
    unsigned* contentIdSlot;
    unsigned contentId[2];
    struct {
        char* p;
        int n;
    } nameText, messageText;
    fobj[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int;
    fobj[1] = (void*)BNETRequester_OnRequestDone;
    fobj[7] = fobj;
    curFobj = fobj;
    contentIdSlot = contentId;
    contentId[0] = o.d0;
    contentId[1] = o.d1;
    nameText.p = 0;
    nameText.n = 0;
    char* src = o.p ? o.p : str_Empty_19;
    BSString_Set_0d710(&nameText, src, 0);
    messageText.p = 0;
    messageText.n = 0;
    char* src2 = o.p2 ? o.p2 : str_Empty_19;
    BSString_Set_0d710(&messageText, src2, 0);
    long long platformHandle = (*(long long (**)(long long, void*, void*))request)(
        g_pBSPlatform_BSBethesdaPlatform + request->thisOffset, contentId, fobj);
    long long result = platformHandle;
    if (platformHandle == -1)
        BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 2);
    else
        BNETRequestList_AddWithText(&self->requestList, requestCode, srcName, platformHandle, srcName);
    return result;
}
