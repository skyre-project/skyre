// name: hkbNode::hkbNode  // src: LE_MAP (??0hkbNode@@IAE@ABV0@@Z, matched by the vtables it references: hkbBindable,hkbNode)
// sub_140adbd30 -- hkbNode copy-construct (inlined hkbBindable ctor): sets vftables, add-refs the shared
// object at src+0x10 and copies it, zero/initialises state, copy-constructs the member at +0x38 (third
// arg 0), copies the word at +0x40, tags dest byte +0x42 = 2 and the source's +0x42 = 1.
#include "types/hkbNode.h"
#include "types/Struct_140adbd30.h"
#include <intrin.h>

extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkStringPtr_hkStringPtr_CopyWithFlag(void*, void*, int);  // 140aa7780
extern "C" char vtbl_1419c07d8[];  // hkbBindable::vftable
extern "C" char vtbl_1419c0800[];  // hkbNode::vftable

extern "C" void* sub_140adbd30(hkbNode* self, Struct_140adbd30* node /* name src: FO4_PDB */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = vtbl_1419c07d8;
    if (node->variableBindingSet != 0)
        hkReferencedObject_AddReference(node->variableBindingSet);
    _ReadWriteBarrier();
    ((void**)self)[2] = node->variableBindingSet;
    ((void**)self)[3] = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    ((void**)self)[6] = 0;
    *(void**)self = vtbl_1419c0800;
    hkStringPtr_hkStringPtr_CopyWithFlag((void**)self + 7, &node->unk38, 0);
    self->id = node->unk40;
    *(unsigned char*)&self->cloneState = 2;
    node->unk42 = 1;
    return self;
}
