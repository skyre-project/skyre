// name: BNETRequester::StartRequest_1405f55d0  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f55d0: pick name (default if null), query via sub_141256400 with a stack functor, dispatch to f6f50/f7140.
#include "global_names.h"  // global names

namespace {
// Struct_1405f55d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f55d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f55d0_a1) == 0x10, "Struct_1405f55d0_a1 layout");
}

namespace {
// Struct_1405f55d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f55d0_a3 {
    unsigned char _pad_0[0x18];
    void* requestName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f55d0_a3) == 0x20, "Struct_1405f55d0_a3 layout");
}
extern "C" char DAT_141b58020[];
extern "C" char DAT_141900180[];
extern "C" void* DAT_1431e0138;
extern "C" void BNETRequester_OnRequestDone_faca0(int requestKind, void* key, void* responseCtx);  // 1405faca0
extern "C" void* sub_141256400(char* self, char* result, long long unk1, long long unk2, int unk3, char* onResult);
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1405f55d0(Struct_1405f55d0_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, Struct_1405f55d0_a3* key /* src: GUESS (medium) */, long long bundleCursor /* src: GUESS (low) */, long long bundleLimit /* src: GUESS (low) */, int bundleMode /* src: GUESS (low) */) {
    const char* requestNameText = str_Empty_19;
    void* p = key->requestName;
    if (p)
        requestNameText = (const char*)p;
    if (((char*)BSWin32SystemUtility_func())[0x11f]) {
        void* onResult[8];
        union {
            char previewBuffer;
            char v13_room[0x10];
        };  // stackobj: retail rsp0-0x58 next 0x50 room 0x50; sub_141256400 touches 0xc through it
        onResult[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_Vccs_BundlePreviewInfo_ptr64;
        onResult[1] = (void*)BNETRequester_OnRequestDone_faca0;
        onResult[7] = onResult;
        long long* r = (long long*)sub_141256400((char*)g_pBSPlatform_BSBethesdaPlatform, &previewBuffer, bundleCursor, bundleLimit, bundleMode, (char*)onResult);
        long long result = *r;
        if (result == -1)
            BNETRequester_QueueRequestResponse((long long)self, requestCode, (unsigned char*)requestNameText, 2);
        else
            BNETRequestList_Add((char*)&self->requestList, requestCode, (void*)requestNameText, (void*)result);
        return result;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, (unsigned char*)requestNameText, 0x30);
        return -1;
    }
}
