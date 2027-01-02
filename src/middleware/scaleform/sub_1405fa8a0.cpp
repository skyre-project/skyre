// name: BNETRequester::OnRequestDone_1405fa8a0  // src: GUESS (confidence: medium) (finds and removes the request's record and, when it was there, adds the platform's answer to the responses)
// sub_1405fa8a0: looks up an entry via sub_1405f7950 and, on success, forwards it to sub_1405f9920; two RAII locals are destroyed on exit.
#include "global_names.h"  // global names
#include <windows.h>
struct Opaque_1405fa8a0_extra;
struct Opaque_1405fa8a0_source;
extern "C" void BSStringRecord_InitEmpty(void* out) throw(...);  // 1405fbe40: BSStringRecord::InitEmpty
extern "C" unsigned char BNETRequestList_Take(void* a, void* b, void* c) throw(...);  // 1405f7950: NodeTable_FindAndRemoveByKey
extern "C" void sub_1405f9920(void* obj, int a, void* key, void* a3) throw(...);  // 1405f9920: BNETRequester::HandleStringRequestResponse
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0: FreeBlockAndNull
extern "C" char* DAT_1432049c0;

namespace {
// the 0x38 lookup record: the constructor initialises it, the destructor releases its two strings
struct LookupRecord_1405fa8a0 {
    int tag;
    char pad[8 - sizeof(int)];
    void* nameA[3];
    void* nameB[3];

    LookupRecord_1405fa8a0() { BSStringRecord_InitEmpty(this); }
    ~LookupRecord_1405fa8a0() {
        FreeBlockAndNull(nameB);
        FreeBlockAndNull(nameA);
    }
};
}

// body: MUDCRAB (unmapped/support/Obj5fa040.cpp)
extern "C" void sub_1405fa8a0(int ctx /* src: GUESS (low) */, Opaque_1405fa8a0_source* source /* src: GUESS (low) */, Opaque_1405fa8a0_extra* extra /* src: GUESS (low) */) throw(...) {
    LookupRecord_1405fa8a0 lookupRecord;  // src: GUESS (medium)
    if (BNETRequestList_Take(g_pRequester + 8, source, &lookupRecord))
        sub_1405f9920(g_pRequester, ctx, &lookupRecord, extra);
}
