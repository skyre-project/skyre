// name: BSPlatform::BNet::UserContentManager::QueryContentAndWait  // src: GUESS (confidence: low) (drain holder array, invoke callback-based query on a1, release shared control block, return result count)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bdcf0: drain holder array, invoke callback-based query on a1, release shared control block, return result count.
#include "types/Struct_1412bdab0.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1412bdcf0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bdcf0_a2 {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412bdcf0_a2) == 0x18, "Struct_1412bdcf0_a2 layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void sub_1412c0450(void** self, void* out, void** fn);
extern "C" char DAT_141ade908[];

namespace {
struct CtlGuard {
    volatile long* c;
    ~CtlGuard() {
        if (c && _InterlockedExchangeAdd(c + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)c))(c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)c + 8))(c);
        }
    }
};
}

extern "C" unsigned sub_1412bdcf0(void** owner /* src: GUESS (medium) */, Struct_1412bdcf0_a2* object /* src: GUESS (low) */) {
    char* unk00 = object->entries;
    unsigned requestIndex = 0;
    if (unk00) {
        unsigned unk10 = object->entryCount;
        if (unk10) {
            unsigned long long remaining = unk10;
            do {
                (*(void (**)(void*, unsigned))(*(char**)unk00))(unk00, 0);
                unk00 += 0x2a8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)object);
        object->entryCount = 0;
    }
    if (!*owner || !*((char*)*owner + 0xa))
        return 2;
    void* fn[9];
    fn[0] = std_Func_impl_no_alloc_lambda_85b754086fa1198379c27d253847d508_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    fn[1] = object;
    fn[7] = fn;
    struct {
        char* p;
        volatile long* c;
    } r;
    sub_1412c0450(owner, &r, fn);
    Struct_1412bdab0* query = (Struct_1412bdab0*)r.p;
    if (query->requestCount) {
        do {
            BSPlatform_BSAsyncRequestMap_Wait(*(unsigned long long*)(query->pendingRequests + 8 * (unsigned long long)requestIndex));
            requestIndex = requestIndex + 1;
        } while (requestIndex < query->requestCount);
    }
    unsigned result = query->status;
    CtlGuard g = {r.c};
    return result;
}
