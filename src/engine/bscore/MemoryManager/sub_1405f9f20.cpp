// name: BSStringPool::ProcessStringRecord  // src: GUESS (confidence: low) (initializes a string record, conditionally looks up a global table by key, then forwards to a second)
// sub_1405f9f20: conditional lookup via sub_1405f7950, then sub_1405f8320 on success; releases two temporaries.
#include "global_names.h"  // global names

namespace {
// Struct_1405f9f20_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f9f20_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9f20_DAT_1432049c0) == 0x10, "Struct_1405f9f20_DAT_1432049c0 layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BNETRequestList_Take(void* a1, void* key, void* out);  // 1405f7950
extern "C" void* BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" void BNETRequester_QueueIntResponse(void* obj, int result, const void* p, int value);  // 1405f8320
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

extern "C" void sub_1405f9f20(int flags /* src: GUESS (low) */, long long lookupKey /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    // ONE 0x38 object at retail rsp0-0x40: tag (+0x0), temporary tmpA (+0x8) and temporary tmpB (+0x20); see sub_1405f9ea0
    struct {
        unsigned int tag;  // src: GUESS (low)
        unsigned int pad;  // src: GUESS (low)
        Slot3 tmpA;  // src: GUESS (low)
        Slot3 tmpB;  // src: GUESS (low)
    } o;  // src: GUESS (low)
    static_assert(sizeof(o) == 0x38, "retail size");
    BSStringRecord_InitEmpty(&o);
    if (BNETRequestList_Take(((Struct_1405f9f20_DAT_1432049c0*)g_pRequester)->requestList, (void*)lookupKey, &o))
        BNETRequester_QueueIntResponse(g_pRequester, flags, &o, extra);
}
