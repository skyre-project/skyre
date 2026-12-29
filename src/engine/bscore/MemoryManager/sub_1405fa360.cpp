// name: BSStringPool::LookupAndAssign  // src: GUESS (confidence: low) (initializes a BSStringRecord, looks up key in global's sub-object, forwards record to sub_1405f8e60 )
// sub_1405fa360: query a global-held object for a key; if found, forward to sub_1405f8e60, then release two locals.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* DAT_1432049c0;

extern "C" void* BSStringRecord_InitEmpty(void* out);  // 1405fbe40
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BNETRequestList_Take(void* obj, void* key, void* out);  // 1405f7950
extern "C" void sub_1405f8e60(void* self /* src: GUESS (medium) */, int slot /* src: GUESS (low) */, void* record /* src: GUESS (medium) */, void* target /* src: GUESS (low) */);

namespace {
struct RelA {
    void* d[3];
    ~RelA() { FreeBlockAndNull(d); }  // FreeBlockAndNull
};
struct RelB {
    void* d[4];
    ~RelB() { FreeBlockAndNull(d); }  // FreeBlockAndNull
};
}

extern "C" void sub_1405fa360(int slot /* src: GUESS (low) */, __int64 key /* src: GUESS (medium) */, __int64 target /* src: GUESS (low) */) {
    // ONE 0x38 lookup record (retail rsp0-0x40): v7 (+0x0), string v8 (+0x8), string v9 (+0x20);
    // sub_1405fbe40 initialises it to +0x2c and sub_1405f7950 fills it (they were separate locals)
    struct {
        int v7;
        RelA v8;
        RelB v9;
    } o;
    static_assert(sizeof(o) >= 0x30, "retail record");
    int& recordId = o.v7;  // src: GUESS (low)
    RelA& recordName = o.v8;  // src: GUESS (low)
    RelB& recordValue = o.v9;  // src: GUESS (low)
    BSStringRecord_InitEmpty(&o);  // BSStringRecord::InitEmpty
    if (BNETRequestList_Take(g_pRequester + 8, (void*)key, &o))  // NodeTable_FindAndRemoveByKey
        sub_1405f8e60(g_pRequester, slot, &o, (void*)target);  // QueueStringListRequest
}
