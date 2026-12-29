// name: hkbMirrorModifier::hkbMirrorModifier  // src: LE_MAP (??0hkbMirrorModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbMirrorModifier,hkbModifier)
// hkbMirrorModifier copy constructor: base copy, vtable stores, copy bytes at +0x48/+0x50, return this.
#include "types/hkbMirrorModifier.h"
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1058[];

extern "C" void* sub_140b14590(hkbMirrorModifier* self, hkbMirrorModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    self->enable = mod->enable;
    (*(void**)self) = hkbMirrorModifier_vftable;
    self->isAdditive = mod->isAdditive;
    return self;
}
