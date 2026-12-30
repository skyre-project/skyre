// name: hkbCharacterControllerModifier::hkbCharacterControllerModifier  // src: LE_MAP (??0hkbCharacterControllerModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbCharacterControllerModifier,hkbModifier)
// hkbCharacterControllerModifier copy-ctor: base ctor, vptrs, field init, 0x36-byte block copy from src+0x50.
#include "types/hkbCharacterControllerModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419deec8[];
extern "C" char DAT_1419ba670[];

extern "C" char* sub_140b05ff0(hkbCharacterControllerModifier* self /* src: GUESS (high) */, hkbCharacterControllerModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(char**)self) = hkbModifier_vftable;
    ((char*)self)[0x48] = mod->enable;
    (*(char**)self) = hkbCharacterControllerModifier_vftable;
    (*(__m128*)(unsigned char*)&self->controlData) = *(__m128*)kVec4_Zero_copy2;
    *(int*)&self->controlData.verticalGain = 0x3F800000;
    *(long long*)&self->controlData.horizontalCatchUpGain = 0x3F800000LL;
    *(int*)&self->controlData.maxHorizontalSeparation = 0;
    (*(__m128*)(unsigned char*)&self->gravity) = *(__m128*)kVec4_Zero_copy2;
    *(int*)&self->timestep = 0;
    ((char*)self)[0xA4] = 0;
    hkString_memCpy((char*)(unsigned char*)&self->controlData, (char*)&mod->controlData, (char*)0x36);
    return (char*)self;
}
