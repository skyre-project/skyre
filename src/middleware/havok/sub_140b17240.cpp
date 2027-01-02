// name: hkbRotateCharacterModifier::hkbRotateCharacterModifier  // src: LE_MAP (??0hkbRotateCharacterModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbRotateCharacterModifier)
// hkbRotateCharacterModifier copy constructor (sub_140b17240): base copy, vtables, field copies, returns this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbRotateCharacterModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1aa8[];

extern "C" char* sub_140b17240(hkbRotateCharacterModifier* self /* src: GUESS (high) */, hkbRotateCharacterModifier* that /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)that);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = that->enable;
    (*(void**)self) = hkbRotateCharacterModifier_vftable;
    *(int*)&self->degreesPerSecond = *(int*)&that->degreesPerSecond;
    *(int*)&self->speedMultiplier = *(int*)&that->speedMultiplier;
    (*(__m128*)(unsigned char*)&self->axisOfRotation) = *(__m128*)&that->axisOfRotation;
    *(int*)&self->angle = 0;
    return (char*)self;
}
