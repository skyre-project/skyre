// name: BNETRequester::OnRequestDone_1405fa660  // src: GUESS (confidence: medium) (finds and removes the request's record and, when it was there, adds the platform's answer to the responses)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405fa660: conditional lookup via sub_1405f7950, then sub_1405f92a0 on success; releases two temps.
#include "global_names.h"  // global names

namespace {
// Struct_1405fa660_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa660_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fa660_DAT_1432049c0) == 0x10, "Struct_1405fa660_DAT_1432049c0 layout");
}
extern "C" void* DAT_1432049c0;
extern "C" void BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" bool BNETRequestList_Take(char* a1, long long key, unsigned int* out);  // 1405f7950
extern "C" void ModRequestQueue_EnqueueResponse(void* obj, int a, void* key, void* arg);  // 1405f92a0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fa660(int responseType /* src: GUESS (medium) */, void* a2, void* a3) {
    // splitlocal_fix: retail stack record rsp+0x28..0x68 {v7 +0x0, v8 +0x8, v9 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x40];
    using slf_v7_t0 = void*;
    slf_v7_t0& v7 = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v7_t1 = void* [3];
    slf_v7_t1& firstBlock = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);
    static_assert(sizeof(slf_v7_t1) <= 0x18, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v7_t2 = void* [4];
    slf_v7_t2& secondBlock = *reinterpret_cast<slf_v7_t2*>(slf_v7 + 0x8 + 0x20);
    static_assert(sizeof(slf_v7_t2) <= 0x20, "splitlocal_fix: v9 overruns its retail slot");
    try {
        BSStringRecord_InitEmpty(&v7);
        if (BNETRequestList_Take((char*)((Struct_1405fa660_DAT_1432049c0*)g_pRequester)->unk08, (long long)a2, (unsigned int*)&v7))
            ModRequestQueue_EnqueueResponse(g_pRequester, responseType, &v7, a3);
        FreeBlockAndNull(secondBlock);
        return FreeBlockAndNull(firstBlock);
    } catch (...) {
        throw;
    }
}
