// name: bnet::Operation::~Operation_WithOwned_141461f30  // src: GUESS (confidence: low) (sets the two vtables, releases the owned object and takes one off the counter)
// sub_141461f30: ctor-style init of object at rcx (two vtables + member init via sub_141479b50), then atomic dec of global, returns old value.
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141461f30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141461f30_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141461f30_p) == 0x18, "Struct_141461f30_p layout");
}

extern "C" void bnet_OwnedPointer_dtor_79b50(void* p);  // 141479b50
extern "C" char DAT_141b1c880[];
extern "C" char DAT_141b1c8d0[];
extern "C" char DAT_141b1c878[];
extern "C" char DAT_141b1c828[];
extern "C" __int64 DAT_143351410;

extern "C" __int64 sub_141461f30(Struct_141461f30_p* p) {
    p->vtbl = bnet_Socket_vftable;
    p->unk08 = bnet_Socket_vftable_for_CounterBase;
    bnet_OwnedPointer_dtor_79b50(&p->unk10);
    p->unk08 = bnet_Socket_CounterBase_vftable;
    __int64 r = _InterlockedExchangeAdd64(&g_bnet_PlainSocketCount, -1);
    p->vtbl = bnet_SocketInterface_vftable;
    return r;
}
