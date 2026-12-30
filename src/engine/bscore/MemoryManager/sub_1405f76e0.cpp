// name: BSStringPool::LookupString  // src: GUESS (confidence: low) (locks a1+0x10, runs a query, unlocks, decrements a1+0x38 on hit, copies result string to out)
// sub_1405f76e0: lock a1+0x10, query sub_1405fd110, unlock; on success decrement a1+0x38 and assign string to a4.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f76e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f76e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char tail[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f76e0_a1) == 0x3C, "Struct_1405f76e0_a1 layout");
}

// Opaque_1405f76e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f76e0_a3;

struct BSStr;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char BNETRequestList_CancelRequest(int a2 /* src: GUESS (low) */, const char* a3 /* src: GUESS (low) */, void* a1 /* src: GUESS (low) */, void* out /* src: GUESS (low) */, void* a1p8 /* src: GUESS (low) */);  // 1405fd110
extern "C" char DAT_141b58020[];

namespace {
struct StrGuard {
    void* p = nullptr;
    int n = 0;
    ~StrGuard() { FreeBlockAndNull(&p); }
};
}

extern "C" long long sub_1405f76e0(Struct_1405f76e0_a1* head /* src: GUESS (low) */, unsigned key /* src: GUESS (low) */, Opaque_1405f76e0_a3* keyName /* src: GUESS (low) */, BSStr* outStr /* src: GUESS (medium) */) {
    // One 0x18 stack object: a result buffer (+0x0) and a string guard (+0x8); sub_1405fd110 fills both.
    struct {
        unsigned char resultBuf[8];
        StrGuard guard;
    } scratch;  // src: GUESS (medium)
    unsigned char(&resultBuf)[8] = scratch.resultBuf;  // src: GUESS (medium)
    StrGuard& guard = scratch.guard;  // src: GUESS (medium)
    CRITICAL_SECTION* lock = (CRITICAL_SECTION*)&head->lock;  // src: GUESS (medium)
    EnterCriticalSection(lock);
    unsigned char found = BNETRequestList_CancelRequest(key, (const char*)keyName, head, &scratch, &head->tail);  // src: GUESS (medium)
    if (lock)
        LeaveCriticalSection(lock);
    if (found) {
        --head->count;
        const char* text = str_Empty_19;  // src: GUESS (medium)
        if (guard.p)
            text = (char*)guard.p;
        BSString_Set_0d710(outStr, text, 0);
    }
    return found;  // src: GUESS (low)
}
