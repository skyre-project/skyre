#include "global_names.h"
// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::~hkAabbTree  // src: EXE (destructor, RTTI: sets the vtable of hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned int>)
// sub_141123d00: hkAabbTree ctor - set vptr, call base init, tail-call sub-object init at +0x20.

namespace {
// Struct_141123d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141123d00_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141123d00_self) == 0x28, "Struct_141123d00_self layout");
}
extern "C" char DAT_141a98478[];
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(void* self);  // 141134eb0
extern "C" void hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_dtor(void* self);  // 141123d50

extern "C" void sub_141123d00(Struct_141123d00_self* self) {
    self->vtbl = hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_vftable;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(self);
    hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_dtor(&self->nodeManager);
}
