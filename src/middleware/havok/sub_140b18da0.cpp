// name: hkbSetWorldFromModelModifier::hkbSetWorldFromModelModifier  // src: LE_MAP (??0hkbSetWorldFromModelModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbSetWorldFromModelModifier)
// copy-constructor of hkbSetWorldFromModelModifier
#include "types/hkbSetWorldFromModelModifier.h"
#include "global_names.h"  // global names

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1de0[];

extern "C" void* sub_140b18da0(hkbSetWorldFromModelModifier* self, hkbSetWorldFromModelModifier* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)that);
    (*(void**)self) = hkbModifier_vftable;
    *(char*)&self->enable = that->enable;
    (*(void**)self) = hkbSetWorldFromModelModifier_vftable;
    hkString_memCpy((char*)&self->translation, (char*)&that->translation, (char*)(size_t)0x22);
    return self;
}
