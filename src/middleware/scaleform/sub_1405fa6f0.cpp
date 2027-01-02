// name: BNETRequester::OnRequestDone  // src: GUESS (confidence: medium) (callback of all requests: removes the pending request by its key and queues the answer)
// Takes the record that is stored under the key and hands it, with the caller's two values, to the service's next function.
#include "global_names.h"  // global names
#include <stddef.h>
struct Opaque_1405fa6f0_extra;
struct Opaque_1405fa6f0_source;
extern "C" void BSStringRecord_InitEmpty(void* out) throw(...);  // 1405fbe40: BSStringRecord::InitEmpty
extern "C" unsigned char BNETRequestList_Take(void* a, void* b, void* c) throw(...);  // 1405f7950: NodeTable_FindAndRemoveByKey
extern "C" void sub_1405f9440(void* obj, int a, void* key, void* a3) throw(...);  // 1405f9440: BNETRequester::HandleStringRequestResponse
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0: FreeBlockAndNull
extern "C" char* DAT_1432049c0;

namespace {
// the 0x38 lookup record: the constructor initialises it, the destructor releases its two strings
struct LookupRecord_1405fa6f0 {
    int tag;
    char pad[8 - sizeof(int)];
    void* nameA[3];
    void* nameB[3];

    LookupRecord_1405fa6f0() { BSStringRecord_InitEmpty(this); }
    ~LookupRecord_1405fa6f0() {
        FreeBlockAndNull(nameB);
        FreeBlockAndNull(nameA);
    }
};
}

// body: MUDCRAB (unmapped/support/Obj5fa040.cpp)
extern "C" void sub_1405fa6f0(int ctx /* src: GUESS (low) */, Opaque_1405fa6f0_source* source /* src: GUESS (low) */, Opaque_1405fa6f0_extra* extra /* src: GUESS (low) */) throw(...) {
    LookupRecord_1405fa6f0 lookupRecord;  // src: GUESS (medium)
    if (BNETRequestList_Take(g_pRequester + 8, source, &lookupRecord))
        sub_1405f9440(g_pRequester, ctx, &lookupRecord, extra);
}
