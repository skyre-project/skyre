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

extern "C" char* sub_140b05ff0(hkbCharacterControllerModifier* a1, hkbCharacterControllerModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)mod);
    (*(char**)a1) = hkbModifier_vftable;
    ((char*)a1)[0x48] = mod->enable;
    (*(char**)a1) = hkbCharacterControllerModifier_vftable;
    (*(__m128*)(unsigned char*)&a1->controlData) = *(__m128*)kVec4_Zero_copy2;
    *(int*)&a1->controlData.verticalGain = 0x3F800000;
    *(long long*)&a1->controlData.horizontalCatchUpGain = 0x3F800000LL;
    *(int*)&a1->controlData.maxHorizontalSeparation = 0;
    (*(__m128*)(unsigned char*)&a1->gravity) = *(__m128*)kVec4_Zero_copy2;
    *(int*)&a1->timestep = 0;
    ((char*)a1)[0xA4] = 0;
    hkString_memCpy((char*)(unsigned char*)&a1->controlData, (char*)&mod->controlData, (char*)0x36);
    return (char*)a1;
}
