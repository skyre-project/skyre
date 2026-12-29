// name: BNETRequester::StartRequest_1405f55d0  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f55d0: pick name (default if null), query via sub_141256400 with a stack functor, dispatch to f6f50/f7140.
#include "global_names.h"  // global names

namespace {
// Struct_1405f55d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f55d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f55d0_a1) == 0x10, "Struct_1405f55d0_a1 layout");
}

namespace {
// Struct_1405f55d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f55d0_a3 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1405f55d0_a3) == 0x20, "Struct_1405f55d0_a3 layout");
}
extern "C" char DAT_141b58020[];
extern "C" char DAT_141900180[];
extern "C" void* DAT_1431e0138;
extern "C" void BNETRequester_OnRequestDone_faca0(int a1, void* a2, void* a3);  // 1405faca0
extern "C" void* sub_141256400(char* a1, char* a2, long long a3, long long a4, int a5, char* a6);
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned p2, unsigned char* p3, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" long long sub_1405f55d0(Struct_1405f55d0_a1* self /* src: GUESS (medium) */, unsigned a2, Struct_1405f55d0_a3* a3, long long a4, long long a5, int a6) {
    const char* v6 = str_Empty_19;
    void* p = a3->unk18;
    if (p)
        v6 = (const char*)p;
    if (((char*)BSWin32SystemUtility_func())[0x11f]) {
        void* v14[8];
        union {
            char v13;
            char v13_room[0x10];
        };  // stackobj: retail rsp0-0x58 next 0x50 room 0x50; sub_141256400 touches 0xc through it
        v14[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_Vccs_BundlePreviewInfo_ptr64;
        v14[1] = (void*)BNETRequester_OnRequestDone_faca0;
        v14[7] = v14;
        long long* r = (long long*)sub_141256400((char*)g_pBSPlatform_BSBethesdaPlatform, &v13, a4, a5, a6, (char*)v14);
        long long result = *r;
        if (result == -1)
            BNETRequester_QueueRequestResponse((long long)self, a2, (unsigned char*)v6, 2);
        else
            BNETRequestList_Add((char*)&self->unk08, a2, (void*)v6, (void*)result);
        return result;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, a2, (unsigned char*)v6, 0x30);
        return -1;
    }
}
