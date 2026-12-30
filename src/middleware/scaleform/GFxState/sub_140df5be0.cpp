// name: GFxLoaderImpl::GetStateBagImpl  // src: GUESS (confidence: medium) (the state bag inside the loader's own bag, or null)
// sub_140df5be0: state-bag interface (+0x10 of the bag) vtable slot 0 (IDA-only) -- the state table's own
// interface (table at this+0x18, i.e. bag+0x28; interface at table+0x10), or null if there is no table.
#include "types/GFxLoaderImpl__GFxStateBag.h"

namespace {
// Struct_140df5be0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df5be0_tbl {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140df5be0_tbl) == 0x18, "Struct_140df5be0_tbl layout");
}
extern "C" char* sub_140df5be0(GFxLoaderImpl__GFxStateBag* self /* src: GUESS (high) */) {
    Struct_140df5be0_tbl* tbl = (Struct_140df5be0_tbl*)self->unk18;
    return tbl ? (char*)&tbl->stateBag : 0;
}
