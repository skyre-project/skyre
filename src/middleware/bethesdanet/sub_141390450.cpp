// name: bnet::Subscription::Subscription  // src: GUESS (confidence: medium) (sets the vtable whose slot 3 is the deleting destructor of Subscription and makes the counted owner)
// sub_141390450 -- ctor: base init, vtable, allocate a 0x38-byte ref-counted state block via the
// global allocator hook, init it, store it at +0x18.
#include "mem_tag_scope_field64.h"
#include "global_names.h"  // global names

namespace {
// Struct_141390450_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390450_b {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int useCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141390450_b) == 0x18, "Struct_141390450_b layout");
}
extern "C" char vtbl_141ae8920[];
extern "C" char vtbl_141ae87c8[];
extern "C" void bnet_AsyncOperation_ctor(void*);  // 1413744b0
extern "C" void bnet_CriticalSection_ctor(void*);  // 1412ed460
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" void** sub_141390450(void** self) {
    bnet_AsyncOperation_ctor(self);
    self[0] = vtbl_141ae8920;
    self[2] = 0;
    Struct_141390450_b* b = (Struct_141390450_b*)g_bnet_ModDetails_dtor_pItem(0x38);
    b->useCount = 1;
    b->vtbl = vtbl_141ae87c8;
    try {
        bnet_CriticalSection_ctor(&b->lock);
    } catch (...) { throw; }
    self[3] = b;
    self[4] = 0;
    return self;
}
