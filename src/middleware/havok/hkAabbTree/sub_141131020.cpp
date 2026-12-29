#include "global_names.h"
// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::~hkAabbTree  // src: EXE (destructor, RTTI: sets the vtable of hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>)
// sub_141131020: hkAabbTree ctor stub -- set vftable, call base init, tail-call member init at +0x20
extern "C" char DAT_141a98cb8[];
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_clear(void* self);  // 141134e20
extern "C" void hkAabbTreeNodeManager_dtor_310b0(void* self);  // 1411310b0

namespace {
struct Obj_sub_141131020 {
    void* __vftable;
    unsigned char _pad_8[0x18];
    unsigned char unk20;
};
}
extern "C" void sub_141131020(Obj_sub_141131020* p) {
    p->__vftable = hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_vftable;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_clear(p);
    hkAabbTreeNodeManager_dtor_310b0(&p->unk20);
}
