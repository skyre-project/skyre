// name: hkbDetectCloseToGroundModifier::hkbDetectCloseToGroundModifier  // src: LE_MAP (??0hkbDetectCloseToGroundModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbDetectCloseToGroundModifier,hkbModifier)
#include "types/hkbDetectCloseToGroundModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419dfac8[];
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

extern "C" hkbDetectCloseToGroundModifier* sub_140b078c0(hkbDetectCloseToGroundModifier* a1, hkbDetectCloseToGroundModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)mod);
    *(char**)a1 = hkbModifier_vftable;
    a1->enable = (char)mod->enable;
    *(char**)a1 = hkbDetectCloseToGroundModifier_vftable;
    a1->closeToGroundEvent.id = -1;
    a1->closeToGroundEvent.payload = 0;
    a1->isCloseToGround = 0;
    hkString_memCpy((char*)&a1->closeToGroundEvent, (char*)&mod->closeToGroundEvent, (char*)0x20);
    return a1;
}
