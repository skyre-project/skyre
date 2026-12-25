// name: bnet::NotificationSubscription::NotificationSubscription  // src: GUESS (confidence: low) (ctor: base init, vtable, allocate a 0x38-byte ref-counted state block via the global allocator hook, init it, store it at +0x18)
// sub_141390450 -- ctor: base init, vtable, allocate a 0x38-byte ref-counted state block via the
// global allocator hook, init it, store it at +0x18.
#include "mem_tag_scope_field64.h"
#include "global_names.h"  // global names

namespace {
// Struct_141390450_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390450_b {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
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
    b->unk08 = 1;
    b->unk00 = vtbl_141ae87c8;
    try {
        bnet_CriticalSection_ctor(&b->unk10);
    } catch (...) { throw; }
    self[3] = b;
    self[4] = 0;
    return self;
}
