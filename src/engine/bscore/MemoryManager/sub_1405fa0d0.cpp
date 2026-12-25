// name: BSStringPool::ApplyKeyedValue  // src: GUESS (confidence: low) (builds a string-record key, looks it up in global at +8, dispatches on hit, releases two strings)
// sub_1405fa0d0: fetch a handle, conditionally dispatch via global manager, release two temporaries.
#include "global_names.h"  // global names

// Opaque_1405f8950_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f8950_extra;

// Opaque_1405fa0d0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fa0d0_key;
extern "C" void BSStringRecord_InitEmpty(void* out);  // 1405fbe40
extern "C" char sub_1405f7950(void* self, void* a2, void* a3);
extern "C" void sub_1405f8950(void* self, int a1, void* h, void* a3);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char* DAT_1432049c0;

extern "C" void sub_1405fa0d0(int slot /* src: GUESS (low) */, Opaque_1405fa0d0_key* key /* src: GUESS (low) */, Opaque_1405f8950_extra* extra /* src: GUESS (low) */) {
    // ONE 0x38 lookup record (retail rsp0-0x40): record head (+0x0), string keyStr (+0x8), string valueStr (+0x20);
    // sub_1405fbe40 initialises it to +0x2c and sub_1405f7950 fills it (they were separate locals)
    struct {
        void* recordHead;
        void* v8[3];
        void* v9[3];
    } o;
    static_assert(sizeof(o) >= 0x30, "retail record");
    void*(&keyStr)[3] = o.v8;  // src: GUESS (low) first string slot of the record
    void*(&valueStr)[3] = o.v9;  // src: GUESS (low) second string slot of the record
    BSStringRecord_InitEmpty(&o);
    if (sub_1405f7950(g_pRequester + 8, key, &o))
        sub_1405f8950(g_pRequester, slot, &o, extra);
    FreeBlockAndNull(valueStr);
    FreeBlockAndNull(keyStr);
}
