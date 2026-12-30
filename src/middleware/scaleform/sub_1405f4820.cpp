// name: BNETRequester::StartRequest_1405f4820  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f4820: dispatch a functor with a local no-alloc callback record; route result or error to sub_1405f7140/sub_1405f6f50.
#include "global_names.h"  // global names

namespace {
// Struct_1405f4820_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405f4820_self {
    unsigned char _pad_0[0x11F];
    signed char isNetworkEnabled;  // 11F  src: GUESS (low)
};
}

namespace {
// Struct_1405f4820_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4820_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4820_a1) == 0x10, "Struct_1405f4820_a1 layout");
}

namespace {
// Struct_1405f4820_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4820_a3 {
    unsigned char _pad_0[0x8];
    int thisAdjust;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4820_a3) == 0xC, "Struct_1405f4820_a3 layout");
}
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char DAT_1418fffc0[];
extern "C" void sub_1405fa160(int a1, long long a2, char* a3, char* a4);
extern "C" long long DAT_1431e0138;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_1405f4820(Struct_1405f4820_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, Struct_1405f4820_a3* requestFn /* src: GUESS (low) */, void* srcName /* src: GUESS (medium) */) {
    if (*(char*)&((Struct_1405f4820_self*)(((void* (*)(long long))BSWin32SystemUtility_func)((long long)self)))->isNetworkEnabled) {
        void* callbackStorage[9];
        long long platformObject = g_pBSPlatform_BSBethesdaPlatform + requestFn->thisAdjust;
        callbackStorage[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_char_const_ptr64_char_const_ptr64_void;
        callbackStorage[1] = (void*)sub_1405fa160;
        callbackStorage[7] = callbackStorage;
        long long platformHandle = (*(long long (**)(long long, void**))requestFn)(platformObject, callbackStorage);
        unsigned long long result = platformHandle;
        if (platformHandle == -1)
            BNETRequester_QueueRequestResponse((long long)self, requestCode, (unsigned char*)srcName, 2);
        else
            BNETRequestList_Add((char*)&self->requestList, requestCode, srcName, (void*)platformHandle);
        return result;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, (unsigned char*)srcName, 0x30);
        return 0xFFFFFFFFFFFFFFFFull;
    }
}
