#include "global_names.h"
// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::~hkAabbTree  // src: EXE (destructor, RTTI: sets the vtable of hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>)
// sub_141131050: hkAabbTree<hkAabbTreeAabb16,uint> ctor: set vptr, call base ctor, tail-call member init at +0x20.
extern "C" char DAT_141a98c98[];
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_clear(void* self);  // 141134e50
extern "C" void* hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb16_u32_dtor(void* self);  // 141131140

namespace {
struct Obj_sub_141131050 {
    void* __vftable;
    unsigned char _pad_8[0x18];
    unsigned char unk20;
};
}
extern "C" void* sub_141131050(Obj_sub_141131050* self) {
    self->__vftable = hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_vftable;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_clear(self);
    return hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb16_u32_dtor(&self->unk20);
}
