// name: BNETRequester::OnRequestDone_1405faca0  // src: GUESS (confidence: medium) (finds and removes the request's record and, when it was there, adds the platform's answer to the responses)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405faca0: init local, conditional dispatch via global, destroy two locals
#include "global_names.h"  // global names

namespace {
// Struct_1405faca0_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405faca0_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405faca0_DAT_1432049c0) == 0x10, "Struct_1405faca0_DAT_1432049c0 layout");
}
extern "C" void* DAT_1432049c0;
extern "C" void BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" unsigned char BNETRequestList_Take(void* p, void* a, void* out);  // 1405f7950
extern "C" void sub_1405f9d00(void* obj, int a, void* out, void* a3);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405faca0(int requestKind /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, void* responseCtx /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x28..0x68 {recordTag +0x0, v8 +0x8, v9 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x40];
    using slf_v7_t0 = int;
    slf_v7_t0& recordTag = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: recordTag overruns its retail slot");
    using slf_v7_t1 = void* [3];
    slf_v7_t1& firstBlock = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);
    static_assert(sizeof(slf_v7_t1) <= 0x18, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v7_t2 = void* [4];
    slf_v7_t2& secondBlock = *reinterpret_cast<slf_v7_t2*>(slf_v7 + 0x8 + 0x20);
    static_assert(sizeof(slf_v7_t2) <= 0x20, "splitlocal_fix: v9 overruns its retail slot");
    try {
        BSStringRecord_InitEmpty(&recordTag);
        if (BNETRequestList_Take(((Struct_1405faca0_DAT_1432049c0*)g_pRequester)->requestList, key, &recordTag))
            sub_1405f9d00(g_pRequester, requestKind, &recordTag, responseCtx);
        FreeBlockAndNull(secondBlock);
        FreeBlockAndNull(firstBlock);
    } catch (...) {
        throw;
    }
}
