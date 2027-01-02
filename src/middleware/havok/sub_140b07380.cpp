// name: hkbModifierWrapper::hkbModifierWrapper  // src: LE_MAP (??0hkbModifierWrapper@@IAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbModifierWrapper)
// hkbModifierWrapper copy ctor: base copy, vptr set, copy byte +0x48, addref + copy ptr +0x50.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbEventDrivenModifier.h"
#include "types/hkbModifierWrapper.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df890[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

extern "C" hkbModifierWrapper* sub_140b07380(hkbModifierWrapper* self, hkbEventDrivenModifier* mod /* name src: FO4_PDB */) {
    char* modifier;
    hkbNode_ctor((void**)self, (char*)mod);
    *(void**)self = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    *(void**)self = hkbModifierWrapper_vftable;
    modifier = (char*)mod->modifier;
    if (modifier)
        hkReferencedObject_AddReference(modifier);
    self->modifier = mod->modifier;
    return self;
}
