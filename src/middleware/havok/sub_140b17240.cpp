// name: hkbRotateCharacterModifier::hkbRotateCharacterModifier  // src: LE_MAP (??0hkbRotateCharacterModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbRotateCharacterModifier)
// hkbRotateCharacterModifier copy constructor (sub_140b17240): base copy, vtables, field copies, returns this.
#include "types/hkbRotateCharacterModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1aa8[];

extern "C" char* sub_140b17240(hkbRotateCharacterModifier* a1, hkbRotateCharacterModifier* that /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)that);
    (*(void**)a1) = hkbModifier_vftable;
    *(unsigned char*)&a1->enable = that->enable;
    (*(void**)a1) = hkbRotateCharacterModifier_vftable;
    *(int*)&a1->degreesPerSecond = *(int*)&that->degreesPerSecond;
    *(int*)&a1->speedMultiplier = *(int*)&that->speedMultiplier;
    (*(__m128*)(unsigned char*)&a1->axisOfRotation) = *(__m128*)&that->axisOfRotation;
    *(int*)&a1->angle = 0;
    return (char*)a1;
}
