// name: BSPlatform::BNet::UserContentManager::StartSearchAndWait  // src: GUESS (confidence: medium) (Clears a 0x2a8-stride callback holder, runs BNetContentSearch::Start with a lambda capturing it, drains the result and releases its control block)
// Clears a 0x2a8-stride callback holder, runs sub_1412c0980 with a lambda capturing it, drains the result and releases its control block.
#include "types/Struct_1412bdab0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1412bed50_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bed50_a3 {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412bed50_a3) == 0x18, "Struct_1412bed50_a3 layout");
}

extern "C" char DAT_141adeb70[];

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void sub_1412c0980(void** a, void* out, void* b, void* fn);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1412bed50(void** owner /* src: GUESS (medium) */, void* query /* src: GUESS (medium) */, Struct_1412bed50_a3* requests /* src: GUESS (medium) */) {
    char* p = requests->entries;
    if (p) {
        unsigned n = requests->entryCount;
        if (n) {
            do {
                (*(void (**)(void*, unsigned))(*(char**)p))(p, 0);
                p += 0x2a8;
            } while (--n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)requests);
        requests->entryCount = 0;
    }
    char* platform = (char*)*owner;
    if (!platform || !platform[0xa])
        return 2;
    struct Lam {
        void* vt;
        void* a3;
        char pad[0x28];
        void** self;
    } lam;
    lam.vt = std_Func_impl_no_alloc_lambda_04f36db2968287a0c0d9e7d195a436aa_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    lam.a3 = requests;
    lam.self = (void**)&lam;
    struct Out {
        char* obj;
        volatile long* ctl;
    } out;
    sub_1412c0980(owner, &out, query, &lam);
    Struct_1412bdab0* queryResult = (Struct_1412bdab0*)out.obj;
    if (queryResult->requestCount) {
        unsigned i = 0;
        do {
            BSPlatform_BSAsyncRequestMap_Wait(*(unsigned long long*)(queryResult->pendingRequests + 8 * (unsigned long long)i));
            i = i + 1;
        } while (i < queryResult->requestCount);
    }
    unsigned status = queryResult->status;
    volatile long* controlBlock = out.ctl;
    if (controlBlock && _InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
        (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
        if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
    }
    return status;
}
