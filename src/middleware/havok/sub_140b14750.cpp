// name: hkbMoveCharacterModifier::hkbMoveCharacterModifier  // src: LE_MAP (??0hkbMoveCharacterModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbMoveCharacterModifier)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbMoveCharacterModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1158[];

// hkbMoveCharacterModifier copy constructor: base copy, copy flag byte and 16-byte block, reset +0x60.
extern "C" void* sub_140b14750(hkbMoveCharacterModifier* self /* src: GUESS (high) */, hkbMoveCharacterModifier* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)that);
    (*(void**)self) = hkbModifier_vftable;
    *(char*)&self->enable = that->enable;
    (*(void**)self) = hkbMoveCharacterModifier_vftable;
    (*(__m128*)(unsigned char*)&self->offsetPerSecondMS) = *(__m128*)&that->offsetPerSecondMS;
    *(int*)&self->timeSinceLastModify = 0;
    return self;
}
