// name: BNETRequester::OnRequestDone_1405fa810  // src: GUESS (confidence: medium) (finds and removes the request's record and, when it was there, adds the platform's answer to the responses)
// sub_1405fa810: fills a scratch int via fbe40, checks 7950 against the manager, calls 9780 on success, then releases two scratch arrays.
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSStringRecord_InitEmpty(void* out);  // 1405fbe40
extern "C" bool BNETRequestList_Take(char* a1, long long key, unsigned int* out);  // 1405f7950
extern "C" void CreationListRequestResponse_Create(void* mgr, int a1, void* out, void* a3);  // 1405f9780
extern "C" char* DAT_1432049c0;

namespace {
struct Slots3 {
    void* d[3];
    ~Slots3() { FreeBlockAndNull(d); }
};
struct Slots4 {
    void* d[4];
    ~Slots4() { FreeBlockAndNull(d); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405fa810(int requestKind /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, void* responseCtx /* src: GUESS (medium) */) {
    // retail: ONE record at rsp+0x28 {tag +0, holder +8 (3 slots), holder +0x20 (4 slots)}; sub_1405fbe40 constructs all of it through &recordTag
    struct {
        unsigned int v7;
        Slots3 v8;
        Slots4 v9;
    } rec7;
    unsigned int& recordTag = rec7.v7;
    BSStringRecord_InitEmpty(&recordTag);
    if (BNETRequestList_Take(g_pRequester + 8, key, &recordTag))
        CreationListRequestResponse_Create(g_pRequester, requestKind, &recordTag, responseCtx);
}
