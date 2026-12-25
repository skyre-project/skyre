// name: LookupAndDispatchByName  // src: GUESS (confidence: low) (builds a two-string lookup record, searches global+8, dispatches on hit, then releases the string te)
// sub_1405fa040: conditional lookup/dispatch on global at 0x1432049c0, then release two temporaries
#include "global_names.h"  // global names
struct Opaque_1405fa040_extra;
struct Opaque_1405fa040_source;
extern "C" void BSStringRecord_InitEmpty(void* out);  // 1405fbe40: BSStringRecord::InitEmpty
extern "C" unsigned char sub_1405f7950(void* a, void* b, void* c);  // NodeTable_FindAndRemoveByKey
extern "C" void BNETRequester_HandleStringRequestResponse(void* obj, int a, void* key, void* a3);  // 1405f8660: BNETRequester::HandleStringRequestResponse
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0: FreeBlockAndNull
extern "C" char* DAT_1432049c0;

extern "C" void sub_1405fa040(int ctx /* src: GUESS (low) */, Opaque_1405fa040_source* source /* src: GUESS (low) */, Opaque_1405fa040_extra* extra /* src: GUESS (low) */) {
    // ONE 0x38 lookup record (retail rsp0-0x40): tag (+0x0), string nameA (+0x8), string nameB (+0x20);
    // sub_1405fbe40 initialises it to +0x2c and sub_1405f7950 fills it (they were separate locals)
    struct {
        int tag;
        char pad[8 - sizeof(int)];
        void* nameA[3];
        void* nameB[3];
    } lookupRecord;  // src: GUESS (medium)
    static_assert(sizeof(lookupRecord) >= 0x30, "retail record");
    int& recordTag = lookupRecord.tag;  // src: GUESS (medium)
    void*(&nameA)[3] = lookupRecord.nameA;  // src: GUESS (medium)
    void*(&nameB)[3] = lookupRecord.nameB;  // src: GUESS (medium)
    BSStringRecord_InitEmpty(&lookupRecord);
    if (sub_1405f7950(g_pRequester + 8, source, &lookupRecord))
        BNETRequester_HandleStringRequestResponse(g_pRequester, ctx, &lookupRecord, extra);
    FreeBlockAndNull(nameB);
    FreeBlockAndNull(nameA);
}
