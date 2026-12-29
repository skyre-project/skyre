// name: BNETRequester::StartRequest_1405f6070  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues an error and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches a callback-based request; builds a _Func_impl_no_alloc on the stack, releases the shared control block on exit.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    unsigned char unk11F;  // 11F
};
}

namespace {
// Struct_1405f6070_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405f6070_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1405f6070_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f6070_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f6070_a1) == 0x10, "Struct_1405f6070_a1 layout");
}

namespace {
// Struct_1405f6070_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f6070_a6 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1405f6070_a6) == 0x10, "Struct_1405f6070_a6 layout");
}

extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned p2, unsigned char* p3, unsigned p4);  // 1405f6f50
extern "C" long long sub_141257a40(char* a1, void* a2, long long a3, long long a4, char* a5);
extern "C" void BNETRequestList_AddWithText(char* a1, unsigned a2, void* a3, void* a4, const char* a5);  // 1405f72e0
extern "C" void BNETRequestList_SetCallback(char* p1, long long p2, void* p3);  // 1405f74e0
extern "C" void BNETRequester_OnRequestDone(int a1, void* a2);  // 1405f9ea0
extern "C" char DAT_1418efac8[];
extern "C" void* DAT_1431e0138;

namespace {
struct FnGuard {
    void* d[9];
    ~FnGuard() {}
};
}

extern "C" unsigned __int64 sub_1405f6070(Struct_1405f6070_a1* self /* src: GUESS (medium) */, unsigned a2, unsigned char* a3, long long a4, void* a5, Struct_1405f6070_a6* object /* src: GUESS (low) */, unsigned a7) {
    if (((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F) {
        FnGuard f;
        f.d[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int;
        f.d[1] = (void*)BNETRequester_OnRequestDone;
        f.d[7] = f.d;
        long long result = sub_141257a40((char*)g_pBSPlatform_BSBethesdaPlatform, a5, object->unk00, a7, (char*)f.d);
        if (result == -1) {
            BNETRequester_QueueRequestResponse((long long)self, a2, a3, 2);
        } else {
            BNETRequestList_AddWithText((char*)&self->unk08, a2, a3, (void*)result, (const char*)a4);
            long long cb = object->unk08;
            if (cb) {
                _InterlockedIncrement((volatile long*)&((Struct_1405f6070_unk08*)cb)->unk08[0]);
                cb = object->unk08;
            }
            long long v17[2];
            v17[0] = object->unk00;
            v17[1] = cb;
            BNETRequestList_SetCallback((char*)&self->unk08, result, v17);
        }
        volatile long* unk08 = (volatile long*)object->unk08;
        if (unk08) {
            if (_InterlockedExchangeAdd(unk08 + 2, -1) == 1) {
                (*(void (**)(void*))(*(char**)unk08 + 0))((void*)unk08);
                if (_InterlockedExchangeAdd(unk08 + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)unk08 + 8))((void*)unk08);
            }
        }
        return result;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, a2, a3, 0x30);
        volatile long* unk08 = (volatile long*)object->unk08;
        if (unk08 && _InterlockedExchangeAdd(unk08 + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)unk08 + 0))((void*)unk08);
            if (_InterlockedExchangeAdd(unk08 + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)unk08 + 8))((void*)unk08);
        }
        return 0xFFFFFFFFFFFFFFFFull;
    }
}
