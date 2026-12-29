// name: LookupAndDispatchByName  // src: GUESS (confidence: low) (builds a two-string lookup record, searches global+8, dispatches on hit, then releases the string te)
// sub_1405fa040: conditional lookup/dispatch on global at 0x1432049c0, then release two temporaries
#include "global_names.h"  // global names
struct Opaque_1405fa040_extra;
struct Opaque_1405fa040_source;
extern "C" void BSStringRecord_InitEmpty(void* out) throw(...);  // 1405fbe40: BSStringRecord::InitEmpty
extern "C" unsigned char BNETRequestList_Take(void* a, void* b, void* c) throw(...);  // 1405f7950: NodeTable_FindAndRemoveByKey
extern "C" void BNETRequester_HandleStringRequestResponse(void* obj, int a, void* key, void* a3) throw(...);  // 1405f8660: BNETRequester::HandleStringRequestResponse
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0: FreeBlockAndNull
extern "C" char* DAT_1432049c0;

namespace {
// the 0x38 lookup record: the constructor initialises it, the destructor releases its two strings
struct LookupRecord_1405fa040 {
    int tag;
    char pad[8 - sizeof(int)];
    void* nameA[3];
    void* nameB[3];

    LookupRecord_1405fa040() { BSStringRecord_InitEmpty(this); }
    ~LookupRecord_1405fa040() {
        FreeBlockAndNull(nameB);
        FreeBlockAndNull(nameA);
    }
};
}

// body: MUDCRAB (unmapped/support/Obj5fa040.cpp)
extern "C" void sub_1405fa040(int ctx /* src: GUESS (low) */, Opaque_1405fa040_source* source /* src: GUESS (low) */, Opaque_1405fa040_extra* extra /* src: GUESS (low) */) throw(...) {
    LookupRecord_1405fa040 lookupRecord;  // src: GUESS (medium)
    if (BNETRequestList_Take(g_pRequester + 8, source, &lookupRecord))
        BNETRequester_HandleStringRequestResponse(g_pRequester, ctx, &lookupRecord, extra);
}
