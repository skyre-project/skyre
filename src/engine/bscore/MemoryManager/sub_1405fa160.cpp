// name: MemoryManager::RegisterNamedRecord  // src: GUESS (confidence: low) (inits a lookup record, queries a global table by key, then conditionally dispatches with slot and tw)
// sub_1405fa160: init int via sub_1405fbe40, query sub_1405f7950, conditionally dispatch sub_1405f8ba0, release two temp objects.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fa160_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa160_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa160_DAT_1432049c0) == 0x10, "Struct_1405fa160_DAT_1432049c0 layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void* BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" bool BNETRequestList_Take(void* obj, void* key, void* p);  // 1405f7950
extern "C" void BNETRequester_QueueStringStringRequest(void* obj, unsigned int a1, void* p, const char* a3, const char* a4);  // 1405f8ba0
extern "C" void* DAT_1432049c0;

namespace {
struct Guard3 {
    void* p[3];
    ~Guard3() { FreeBlockAndNull(p); }
};
}

extern "C" void sub_1405fa160(int slot /* src: GUESS (low) */, long long key /* src: GUESS (low) */, char* text1 /* src: GUESS (low) */, char* text2 /* src: GUESS (low) */) {
    // ONE 0x38 lookup record (retail rsp0-0x40): recKey (+0x0), recName (+0x8), recPath (+0x20);
    // sub_1405fbe40 initialises it to +0x2c and sub_1405f7950 fills it (they were separate locals)
    struct {
        int recKey;
        Guard3 recName;
        Guard3 recPath;
    } o;
    static_assert(sizeof(o) >= 0x30, "retail record");
    int& recKey = o.recKey;  // src: GUESS (medium)
    Guard3& recName = o.recName;  // src: GUESS (medium)
    Guard3& recPath = o.recPath;  // src: GUESS (medium)
    BSStringRecord_InitEmpty(&o);
    if (BNETRequestList_Take(((Struct_1405fa160_DAT_1432049c0*)g_pRequester)->requestList, (void*)key, &o))
        BNETRequester_QueueStringStringRequest(g_pRequester, slot, &o, text1, text2);
}
