#include "global_names.h"
// name: bnet::NetworkInterface::~NetworkInterface  // src: GUESS (confidence: low) (destroys the member at +8 and sets the vtable)
// sub_141346720: ctor-like thunk; init member at +8, set vtable at +0, return vtable.

namespace {
// Struct_141346720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141346720_self {
    unsigned char _pad_0[0x8];
    unsigned char blockAllocator[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141346720_self) == 0x10, "Struct_141346720_self layout");
}
extern "C" void bnet_BlockAllocator_dtor(void* p);  // 1413e3640
extern "C" char DAT_141af1a50[];

extern "C" void* sub_141346720(Struct_141346720_self* self) {
    bnet_BlockAllocator_dtor(&self->blockAllocator);
    *(void**)self = bnet_impl_IPool_vftable;
    return bnet_impl_IPool_vftable;
}
