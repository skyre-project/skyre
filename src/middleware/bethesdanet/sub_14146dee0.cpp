// name: bnet::Operation::~Operation_WithOwned_14146dee0  // src: GUESS (confidence: medium) (Releases sub-object at +0x20, sets vtables at +0x18/+0x10, atomically decrements global refcount; returns old value)
// Releases sub-object at +0x20, sets vtables at +0x18/+0x10, atomically decrements global refcount; returns old value.
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_14146dee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146dee0_a1 {
    unsigned char _pad_0[0x10];
    void* socketInterfaceVtbl;                        // 10  src: GUESS (medium)
    void* secureSocketCounterBaseVtbl;                        // 18  src: GUESS (medium)
    unsigned char ownedHandle[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14146dee0_a1) == 0x28, "Struct_14146dee0_a1 layout");
}

extern "C" void bnet_OwnedPointer_dtor_81d80(void* p);  // 141481d80
extern "C" char DAT_141b1c918[];
extern "C" char DAT_141b1c828[];
extern "C" volatile long long DAT_143356640;

extern "C" long long sub_14146dee0(Struct_14146dee0_a1* self /* src: GUESS (high) */) {
    long long result;
    bnet_OwnedPointer_dtor_81d80(&self->ownedHandle);
    self->secureSocketCounterBaseVtbl = bnet_SecureSocket_CounterBase_vftable;
    result = _InterlockedExchangeAdd64(&g_bnet_SecureSocketCount, -1);
    self->socketInterfaceVtbl = bnet_SocketInterface_vftable;
    return result;
}
