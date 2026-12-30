#include "global_names.h"
// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::~hkAabbTree  // src: EXE (destructor, RTTI: sets the vtable of hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>)
// sub_141131080: hkAabbTree<hkAabbTreeAabb,unsigned short> ctor -- set vtable, base init, tail-init member at +0x20
extern "C" char DAT_141a98ca8[];
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_clear(void*);  // 141134e80
extern "C" __int64 hkAabbTreeNodeManager_dtor_311d0(void*);  // 1411311d0

namespace {
struct Obj_sub_141131080 {
    void* __vftable;
    unsigned char _pad_8[0x18];
    unsigned char unk20;
};
}
extern "C" __int64 sub_141131080(Obj_sub_141131080* self /* src: GUESS (high) */) {
    self->__vftable = hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_vftable;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_clear(self);
    return hkAabbTreeNodeManager_dtor_311d0(&self->unk20);
}
