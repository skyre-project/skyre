// name: BNETRequester::OnRequestDone_1405fa780  // src: GUESS (confidence: medium) (finds and removes the request's record and, when it was there, adds the platform's answer to the responses)
// sub_1405fa780: conditional lookup via 7950/95e0 with two guarded temporaries released on exit
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fa780_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa780_DAT_1432049c0 {
    void* unk00;                        // 00
    unsigned char requestList[0x8];           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa780_DAT_1432049c0) == 0x10, "Struct_1405fa780_DAT_1432049c0 layout");
}

extern "C" char DAT_1432049c0[];
extern "C" void BSStringRecord_InitEmpty(void* out);  // 1405fbe40
extern "C" unsigned char BNETRequestList_Take(void* self, void* key, void* out);  // 1405f7950
extern "C" void sub_1405f95e0(void* self, int id, void* out, void* ctx);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

namespace {
struct Guard3 {
    void* p[3];
    ~Guard3() { FreeBlockAndNull(p); }
};
struct Guard4 {
    void* p[4];
    ~Guard4() { FreeBlockAndNull(p); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405fa780(int requestKind /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, void* responseCtx /* src: GUESS (medium) */) {
    // retail: ONE record at rsp+0x28 {tag +0, holder +8 (3 slots), holder +0x20 (4 slots)}; sub_1405fbe40 constructs all of it through &recordTag
    struct {
        int v7;
        Guard3 v8;
        Guard4 v9;
    } rec7;
    int& recordTag = rec7.v7;
    BSStringRecord_InitEmpty(&recordTag);
    if (BNETRequestList_Take(((Struct_1405fa780_DAT_1432049c0*)g_pRequester)->unk00 == 0 ? (void*)&((Struct_1405fa780_DAT_1432049c0*)g_pRequester)->requestList[0] : (void*)&((Struct_1405fa780_DAT_1432049c0*)g_pRequester)->requestList[0], key, &recordTag)) {
        sub_1405f95e0(*(void**)g_pRequester, requestKind, &recordTag, responseCtx);
    }
}
