// name: BNETRequester::OnRequestDone_1405faca0  // src: GUESS (confidence: medium) (finds and removes the request's record and, when it was there, adds the platform's answer to the responses)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405faca0: init local, conditional dispatch via global, destroy two locals
#include "global_names.h"  // global names
struct Opaque_1405faca0_extra;
struct Opaque_1405faca0_source;
extern "C" void BSStringRecord_InitEmpty(void* out) throw(...);  // 1405fbe40: BSStringRecord::InitEmpty
extern "C" unsigned char BNETRequestList_Take(void* a, void* b, void* c) throw(...);  // 1405f7950: NodeTable_FindAndRemoveByKey
extern "C" void sub_1405f9d00(void* obj, int a, void* key, void* a3) throw(...);  // 1405f9d00: BNETRequester::HandleStringRequestResponse
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0: FreeBlockAndNull
extern "C" char* DAT_1432049c0;

namespace {
// the 0x38 lookup record: the constructor initialises it, the destructor releases its two strings
struct LookupRecord_1405faca0 {
    int tag;
    char pad[8 - sizeof(int)];
    void* nameA[3];
    void* nameB[3];

    LookupRecord_1405faca0() { BSStringRecord_InitEmpty(this); }
    ~LookupRecord_1405faca0() {
        FreeBlockAndNull(nameB);
        FreeBlockAndNull(nameA);
    }
};
}

// body: MUDCRAB (unmapped/support/Obj5fa040.cpp)
extern "C" void sub_1405faca0(int ctx /* src: GUESS (low) */, Opaque_1405faca0_source* source /* src: GUESS (low) */, Opaque_1405faca0_extra* extra /* src: GUESS (low) */) throw(...) {
    LookupRecord_1405faca0 lookupRecord;  // src: GUESS (medium)
    if (BNETRequestList_Take(g_pRequester + 8, source, &lookupRecord))
        sub_1405f9d00(g_pRequester, ctx, &lookupRecord, extra);
}
