// name: BSStringPool::ApplyKeyedValue  // src: GUESS (confidence: low) (builds a string-record key, looks it up in global at +8, dispatches on hit, releases two strings)
// sub_1405fa0d0: fetch a handle, conditionally dispatch via global manager, release two temporaries.
#include "global_names.h"  // global names

// Opaque_1405f8950_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f8950_extra;

// Opaque_1405fa0d0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fa0d0_key;
extern "C" void BSStringRecord_InitEmpty(void* out) throw(...);  // 1405fbe40
extern "C" char BNETRequestList_Take(void* self, void* key, void* a3) throw(...);  // 1405f7950
extern "C" void sub_1405f8950(void* self, int a1, void* h, void* a3) throw(...);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char* DAT_1432049c0;

namespace {
// one reference-counted string handle; released when the record that holds it goes out of scope
struct StringHandle_1405fa0d0 {
    void* data;
    ~StringHandle_1405fa0d0() noexcept { FreeBlockAndNull(&data); }
};

// the 0x38 lookup record: constructed by BSStringRecord_InitEmpty; its two strings are released when it goes out of scope
struct LookupRecord_1405fa0d0 {
    void* unk00;
    StringHandle_1405fa0d0 keyStr;    // src: GUESS (low) +0x08, the key string
    char unk10[0x10];
    StringHandle_1405fa0d0 valueStr;  // src: GUESS (low) +0x20, the value string
    char unk28[0x10];

    LookupRecord_1405fa0d0() { BSStringRecord_InitEmpty(this); }
};
}

// body: MUDCRAB (unmapped/support/Obj5fa0d0.cpp)
extern "C" void sub_1405fa0d0(int slot /* src: GUESS (low) */, Opaque_1405fa0d0_key* key /* src: GUESS (low) */, Opaque_1405f8950_extra* extra /* src: GUESS (low) */) throw(...) {
    LookupRecord_1405fa0d0 record;
    if (BNETRequestList_Take(g_pRequester + 8, key, &record))
        sub_1405f8950(g_pRequester, slot, &record, extra);
}
