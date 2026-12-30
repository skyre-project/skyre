// name: BNETRequester::OnRequestDone_1405fa8a0  // src: GUESS (confidence: medium) (finds and removes the request's record and, when it was there, adds the platform's answer to the responses)
// sub_1405fa8a0: looks up an entry via sub_1405f7950 and, on success, forwards it to sub_1405f9920; two RAII locals are destroyed on exit.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fa8a0_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa8a0_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa8a0_DAT_1432049c0) == 0x10, "Struct_1405fa8a0_DAT_1432049c0 layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSStringRecord_InitEmpty(int* out);  // 1405fbe40
extern "C" unsigned char BNETRequestList_Take(void* self, void* key, int* out);  // 1405f7950
extern "C" void sub_1405f9920(void* self, int a1, int* p, void* a3);
extern "C" void* DAT_1432049c0;

namespace {
struct Blob24 {
    void* d[3];
    ~Blob24() { FreeBlockAndNull(d); }
};
struct Blob32 {
    void* d[4];
    ~Blob32() { FreeBlockAndNull(d); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1405fa8a0(int requestKind /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, long long responseCtx /* src: GUESS (medium) */) {
    // retail: ONE record at rsp+0x28 {tag +0, holder +8 (3 slots), holder +0x20 (4 slots)}; sub_1405fbe40 constructs all of it through &recordTag
    struct {
        int v7;
        Blob24 v8;
        Blob32 v9;
    } rec7;
    int& recordTag = rec7.v7;
    BSStringRecord_InitEmpty(&recordTag);
    if (BNETRequestList_Take(((Struct_1405fa8a0_DAT_1432049c0*)g_pRequester)->requestList, (void*)key, &recordTag))
        sub_1405f9920(g_pRequester, requestKind, &recordTag, (void*)responseCtx);
    return 0;
}
