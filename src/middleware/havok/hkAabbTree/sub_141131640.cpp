// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::~hkAabbTree  // src: EXE (RTTI of the vtable it stores, 141a98c98; the deleting destructor)
// Destroys the tree and, if the flags say so, frees its memory.
#include "havok_object.h"
#include "global_names.h"

struct AabbTree {
    const void* vtbl;                   // 00
    unsigned char unk08[24];            // 08
    unsigned char nodes[96];            // 20
};
static_assert(sizeof(AabbTree) == 0x80, "AabbTree layout");

extern "C" char DAT_141a98c98[];  // vtable of hkAabbTree<hkAabbTreeAabb16, unsigned int>
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_clear(AabbTree* self);  // 141134e50
extern "C" void hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb16_u32_dtor(void* nodes);  // 141131140

extern "C" AabbTree* sub_141131640(AabbTree* self, unsigned int flags) {
    havok::SetVtbl(self, hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_vftable);
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_clear(self);
    hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb16_u32_dtor(&self->nodes);
    return havok::FreeDestroyedPlain<0x80>(self, flags);
}
