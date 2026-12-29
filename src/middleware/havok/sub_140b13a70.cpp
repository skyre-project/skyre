// name: hkbLookAtModifier::hkbLookAtModifier  // src: LE_MAP (??0hkbLookAtModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbLookAtModifier,hkbModifier)
// hkbLookAtModifier copy constructor (sub_140b13a70)
#include "types/hkbLookAtModifier.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e0ef8[];
extern "C" char DAT_1419ba670[];
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" hkbLookAtModifier* sub_140b13a70(hkbLookAtModifier* a1, hkbLookAtModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)mod);
    *(void**)a1 = hkbModifier_vftable;
    a1->enable = (unsigned char)mod->enable;
    *(void**)a1 = hkbLookAtModifier_vftable;
    a1->isTargetInsideLimitCone = 0;
    _mm_store_ps((float*)&a1->lookAtLastTargetWS, _mm_load_ps((float*)kVec4_Zero_copy2));
    *(unsigned int*)&a1->lookAtWeight = 0;
    hkString_memCpy((char*)&a1->targetWS, (char*)&mod->targetWS, (char*)0x76);
    return a1;
}
