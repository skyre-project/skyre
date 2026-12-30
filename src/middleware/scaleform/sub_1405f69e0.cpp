// name: BNETRequester::TakeRequestByName  // src: GUESS (confidence: low) (as sub_1405f6940 and returns the text that the request held)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locks a1+0x18, runs sub_1405fd110, unlocks; on success decrements a1+0x40 and assigns a string via sub_14010d710.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f69e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f69e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f69e0_a1) == 0x20, "Struct_1405f69e0_a1 layout");
}

namespace {
// Struct_1405f69e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f69e0_v7 {
    unsigned char _pad_0[0x8];
    unsigned char tail[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int pendingCount;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f69e0_v7) == 0x3C, "Struct_1405f69e0_v7 layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char BNETRequestList_CancelRequest(int key, const char* name, long long* head, int* a4, long long* a5);  // 1405fd110
extern "C" char DAT_141b58020[];

namespace {
struct StrGuard {
    char* p;
    ~StrGuard() { FreeBlockAndNull((void**)&p); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1405f69e0(Struct_1405f69e0_a1* self /* src: GUESS (medium) */, unsigned key /* src: GUESS (medium) */, const char* requestNameText /* src: GUESS (low) */, BSStr* object /* src: GUESS (low) */) {
    Struct_1405f69e0_v7* unk08 = (Struct_1405f69e0_v7*)&self->requestList;
    // splitlocal_fix: retail stack record rsp+0x38..0x4c {foundPair +0x0, v14 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x8 + 0x20];
    using slf_v12_t0 = int[2];
    slf_v12_t0& foundPair = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x10, "splitlocal_fix: foundPair overruns its retail slot");
    using slf_v12_t1 = volatile int;
    slf_v12_t1& foundLength = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x10);
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v14 overruns its retail slot");
    StrGuard g;
    g.p = nullptr;
    foundLength = 0;
    char* unk18 = (char*)&self->lock;
    EnterCriticalSection((LPCRITICAL_SECTION)unk18);
    unsigned char keyAndName = BNETRequestList_CancelRequest(key, requestNameText, (long long*)unk08, foundPair, (long long*)&unk08->tail);
    if (unk18)
        LeaveCriticalSection((LPCRITICAL_SECTION)unk18);
    if (keyAndName) {
        --unk08->pendingCount;
        char* fallbackText = str_Empty_19;
        if (g.p)
            fallbackText = g.p;
        BSString_Set_0d710(object, fallbackText, 0);
    }
    return keyAndName;
}
