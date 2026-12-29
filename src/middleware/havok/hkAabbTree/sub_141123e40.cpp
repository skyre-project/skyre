// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::`scalar deleting destructor'  // src: LE_MAP (??_G?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I)
// Destroys the tree and, if the flags say so, frees its memory.
#include "havok_object.h"
#include "global_names.h"

struct AabbTree {
    const void* vtbl;                   // 00
    unsigned char unk08[24];            // 08
    unsigned char nodes[96];            // 20
};
static_assert(sizeof(AabbTree) == 0x80, "AabbTree layout");

extern "C" char DAT_141a98478[];  // vtable of hkAabbTree<hkAabbTreeAabb, unsigned int>
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(AabbTree* self);  // 141134eb0
extern "C" void hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_dtor(void* nodes);  // 141123d50

extern "C" AabbTree* sub_141123e40(AabbTree* self, unsigned int flags) {
    havok::SetVtbl(self, hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_vftable);
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(self);
    hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_dtor(&self->nodes);
    return havok::FreeDestroyedPlain<0x80>(self, flags);
}
