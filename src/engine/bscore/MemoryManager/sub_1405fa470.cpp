// name: MemoryManager_RegisterHeapRecord  // src: GUESS (confidence: low) (inits a local record via InitEmpty, looks it up in DAT table, then conditionally inserts into heap s)
// sub_1405fa470: builds a temp via sub_1405fbe40, conditionally calls sub_1405f9000, then releases two local objects.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fa470_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa470_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa470_DAT_1432049c0) == 0x10, "Struct_1405fa470_DAT_1432049c0 layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void* BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" bool BNETRequestList_Take(void* a, void* b, void* c);  // 1405f7950
extern "C" void sub_1405f9000(void* obj, int a, void* p, void* q);
extern "C" void* DAT_1432049c0;

namespace {
struct G3 {
    void* p[3];
    ~G3() { FreeBlockAndNull(p); }
};
struct G4 {
    void* p[4];
    ~G4() { FreeBlockAndNull(p); }
};
}

// ONE 0x38 lookup record (retail rsp0-0x40): v7 (+0x0), string v8 (+0x8), string v9 (+0x20);
// sub_1405fbe40 initialises it to +0x2c and sub_1405f7950 fills it (they were separate locals)
extern "C" void sub_1405fa470(int heapSlot /* src: GUESS (low) */, long long target /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    struct {
        int kind;  // src: GUESS (low)
        G3 keyA;  // src: GUESS (low)
        G4 keyB;  // src: GUESS (low)
    } o;
    static_assert(sizeof(o) >= 0x30, "retail record");
    BSStringRecord_InitEmpty(&o);
    if (BNETRequestList_Take(((Struct_1405fa470_DAT_1432049c0*)g_pRequester)->requestList, (void*)target, &o))
        sub_1405f9000(g_pRequester, heapSlot, &o, (void*)extra);
}
