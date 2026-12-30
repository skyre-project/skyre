// name: BNETRequester::StartRequest_1405f63a0  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues an error and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches a BNet callback registration via a gated singleton check, releasing the shared-ptr control block on exit.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    signed char unk11F;  // 11F
};
}

namespace {
// Struct_1405f63a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f63a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f63a0_a1) == 0x10, "Struct_1405f63a0_a1 layout");
}

namespace {
// Struct_1405f63a0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f63a0_r {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f63a0_r) == 0xC, "Struct_1405f63a0_r layout");
}

namespace {
// Struct_1405f63a0_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f63a0_a6 {
    void* receiver;                        // 00  src: GUESS (low)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f63a0_a6) == 0x10, "Struct_1405f63a0_a6 layout");
}

extern "C" char DAT_1419001f0[];
extern "C" void* DAT_1431e0138;
extern "C" long long BNETRequester_OnFileData(int a1, void* a2, void** bufferPtr, void* a4);  // 1405faa90
extern "C" long long sub_141257bb0(void*, unsigned, unsigned, void*, void*);
extern "C" void BNETRequestList_SetCallback(char*, unsigned long long, void*);  // 1405f74e0
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

namespace {
__forceinline void release_ctrl(void** a6) {
    volatile long* p = (volatile long*)a6[1];
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)p))((void*)p);
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->unk0C, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1405f63a0(Struct_1405f63a0_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, unsigned char* srcName /* src: GUESS (medium) */, unsigned startOffset /* src: GUESS (low) */, unsigned byteCount /* src: GUESS (low) */, Struct_1405f63a0_a6* object /* src: GUESS (low) */) {
    if (*(char*)&((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F) {
        void* callbackStorage[9];
        void* receiver[2];
        callbackStorage[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_std_shared_ptr_void_unsigned_int64_void;
        callbackStorage[1] = (void*)&BNETRequester_OnFileData;
        callbackStorage[7] = callbackStorage;
        long long result = sub_141257bb0(g_pBSPlatform_BSBethesdaPlatform, startOffset, byteCount, object->receiver, callbackStorage);
        if (result == -1) {
            BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 2);
        } else {
            BNETRequestList_Add((char*)&self->requestList, requestCode, srcName, (void*)result);
            Struct_1405f63a0_r* r = (Struct_1405f63a0_r*)object->controlBlock;
            if (r) {
                _InterlockedIncrement((volatile long*)&r->refCount);
                r = (Struct_1405f63a0_r*)object->controlBlock;
            }
            receiver[0] = object->receiver;
            receiver[1] = r;
            BNETRequestList_SetCallback((char*)&self->requestList, result, receiver);
        }
        release_ctrl((void**)object);
        return result;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 0x30);
        release_ctrl((void**)object);
        return 0xFFFFFFFFFFFFFFFFull;
    }
}
