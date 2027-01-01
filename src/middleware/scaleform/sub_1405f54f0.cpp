// name: BNETRequester::StartRequest_1405f54f0  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f54f0: resolve name (default "Default"), dispatch via sub_141254890 with a std::function-like callback, else report error.
#include "types/BSPlatform__ContentId.h"
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    signed char unk11F;  // 11F
};
}

namespace {
// Struct_1405f54f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f54f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f54f0_a1) == 0x10, "Struct_1405f54f0_a1 layout");
}
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_Purchase(void* self, void* p2, void* p3, void* p4);  // 141254890
extern "C" void BNETRequester_OnRequestDone(int a1, void* key);  // 1405f9ea0
extern "C" char DAT_1418efac8[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1431e0138;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1405f54f0(Struct_1405f54f0_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, BSPlatform__ContentId* key /* src: GUESS (low) */, long long purchaseArgs /* src: GUESS (low) */) {
    unsigned char* t = (unsigned char*)key->contentPath;
    unsigned char* srcName = t ? t : (unsigned char*)str_Empty_19;
    if (*(char*)&((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F) {
        void* callbackStorage[8];
        callbackStorage[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int;
        callbackStorage[1] = (void*)BNETRequester_OnRequestDone;
        callbackStorage[7] = callbackStorage;
        long long result = BSPlatform_BSBethesdaPlatform_Mods_Purchase(g_pBSPlatform_BSBethesdaPlatform, key, (void*)purchaseArgs, callbackStorage);
        if (result == -1) {
            BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 2);
        } else {
            BNETRequestList_Add((char*)&self->requestList, requestCode, srcName, (void*)result);
        }
        return result;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 0x30);
        return 0xFFFFFFFFFFFFFFFFull;
    }
}
