// name: BSPlatform::BNet::UserContentManager::QuerySubscribedAndWait  // src: GUESS (confidence: low) (Tears down a2's element array, dispatches via BSPlatform::BNet::UserContentManager::QuerySubscribed and releases the result's shared control block)
#include "types/Struct_1412bdab0.h"
#include <intrin.h>
// Tears down a2's element array, dispatches via sub_1412c0760 and releases the result's shared control block.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1412be3a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be3a0_a2 {
    char* elems;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412be3a0_a2) == 0x18, "Struct_1412be3a0_a2 layout");
}

extern "C" char DAT_141adea58[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void BSPlatform_BNet_UserContentManager_QuerySubscribed(void* self, void* out, void* func);  // 1412c0760

namespace {
struct CtlRes {
    void* obj;
    volatile long* ctl;
};
struct CtlGuard {
    CtlRes* r;
    ~CtlGuard() {
        char* c = (char*)r->ctl;
        if (c && _InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)c))(c);
            if (_InterlockedExchangeAdd((volatile long*)(c + 0xc), -1) == 1)
                (*(void (**)(void*))(*(char**)c + 8))(c);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1412be3a0(void* self /* src: GUESS (medium) */, Struct_1412be3a0_a2* requests /* src: GUESS (medium) */) {
    char* elems = requests->elems;
    if (elems) {
        unsigned cnt = requests->count;
        if (cnt) {
            unsigned k = cnt;
            char* e = elems;
            do {
                (*(void (**)(void*, int))(*(char**)e))(e, 0);
                e += 0x2a8;
            } while (--k);
        }
        BSTArrayHeapAllocator_Deallocate((void**)requests);
        requests->count = 0;
    }
    char* owner = *(char**)self;
    if (!owner || !owner[0xa])
        return 2;
    void* f[9];
    f[0] = std_Func_impl_no_alloc_lambda_2fb3c22ae0ee0fad541140d4c38cbdaa_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    f[1] = requests;
    f[7] = f;
    CtlRes res;
    BSPlatform_BNet_UserContentManager_QuerySubscribed(self, &res, f);
    CtlGuard g = {&res};
    Struct_1412bdab0* o = (Struct_1412bdab0*)res.obj;
    if (o->requestCount) {
        unsigned i = 0;
        do {
            BSPlatform_BSAsyncRequestMap_Wait(((unsigned long long*)o->pendingRequests)[i]);
            i++;
        } while (i < o->requestCount);
    }
    unsigned status = o->status;
    return status;
}
