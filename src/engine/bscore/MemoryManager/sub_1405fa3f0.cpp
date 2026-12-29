// name: ApplyKeyValueLookup  // src: GUESS (confidence: low) (builds a key/value string record, looks it up in a global singleton, conditionally applies the resul)
// sub_1405fa3f0: resolves an entry via sub_1405fbe40/sub_1405f7950, conditionally calls sub_1405f81a0, then releases two temporaries.
// Known callee names (comment only): sub_1405fbe40 = BSStringRecord::InitEmpty, sub_1405f7950 = NodeTable_FindAndRemoveByKey,
// sub_1405f81a0 = BNETManager::QueueRequest, sub_14010d6a0 = FreeBlockAndNull.
#include "global_names.h"  // global names
struct Opaque_1405fa3f0_request;
extern "C" char* DAT_1432049c0;
extern "C" void BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" bool BNETRequestList_Take(char* self, void* key, void* out);  // 1405f7950
extern "C" void sub_1405f81a0(char* self, int a1, void* out);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fa3f0(int slot /* src: GUESS (low) */, Opaque_1405fa3f0_request* request /* src: GUESS (low) */) {
    try {
        // ONE 0x38 lookup record (retail rsp0-0x40): key (+0x0), string keyName (+0x8), string valueName (+0x20);
        // sub_1405fbe40 initialises it to +0x2c and sub_1405f7950 fills it (they were separate locals)
        struct {
            int key;
            void* keyName[3];
            void* valueName[3];
        } lookupRecord;  // src: GUESS (low)
        static_assert(sizeof(lookupRecord) >= 0x30, "retail record");
        int& key = lookupRecord.key;  // src: GUESS (low)
        void*(&keyName)[3] = lookupRecord.keyName;  // src: GUESS (low)
        void*(&valueName)[3] = lookupRecord.valueName;  // src: GUESS (low)
        BSStringRecord_InitEmpty(&lookupRecord);
        if (BNETRequestList_Take(g_pRequester + 8, request, &lookupRecord))
            sub_1405f81a0(g_pRequester, slot, &lookupRecord);
        FreeBlockAndNull(valueName);
        FreeBlockAndNull(keyName);
    } catch (...) {
        throw;
    }
}
