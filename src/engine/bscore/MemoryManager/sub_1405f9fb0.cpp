// name: MemoryManager_LookupStringRecordAndDispatch  // src: GUESS (confidence: low) (initializes a local string record via InitEmpty, looks it up in a global's sub-object, then forwards)
// Conditionally forwards a lookup result to sub_1405f84b0; destroys two local slots via sub_14010d6a0 on exit.
#include "global_names.h"  // global names

namespace {
// Struct_1405f9fb0_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f9fb0_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9fb0_DAT_1432049c0) == 0x10, "Struct_1405f9fb0_DAT_1432049c0 layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void* BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" bool BNETRequestList_Take(void* self, void* a, void* out);  // 1405f7950
extern "C" void sub_1405f84b0(void* self, int code, const void* v, const char* text);
extern "C" void* DAT_1432049c0;

namespace {
struct Slot3 {
    void* p[3];
    ~Slot3() { FreeBlockAndNull(p); }
};
struct Slot4 {
    void* p[4];
    ~Slot4() { FreeBlockAndNull(p); }
};
}

extern "C" void sub_1405f9fb0(int key /* src: GUESS (low) */, __int64 ctx /* src: GUESS (low) */, unsigned char* outFlag /* src: GUESS (low) */) {
    // ONE 0x38 lookup record (retail rsp0-0x40): lookupId (+0x0), string nameBuf (+0x8), string pathBuf (+0x20);
    // sub_1405fbe40 initialises it to +0x2c and sub_1405f7950 fills it (they were separate locals)
    struct {
        long long lookupId;
        Slot3 nameBuf;
        Slot4 pathBuf;
    } o;
    static_assert(sizeof(o) >= 0x30, "retail record");
    long long& lookupId = o.lookupId;  // src: GUESS (low)
    Slot3& nameBuf = o.nameBuf;  // src: GUESS (low)
    Slot4& pathBuf = o.pathBuf;  // src: GUESS (low)
    BSStringRecord_InitEmpty(&o);
    // sub_1405f7950 is known as NodeTable_FindAndRemoveByKey (comment only)
    if (BNETRequestList_Take(((Struct_1405f9fb0_DAT_1432049c0*)g_pRequester)->requestList, (void*)ctx, &o))
        sub_1405f84b0(g_pRequester, key, &o, (const char*)outFlag);
}
