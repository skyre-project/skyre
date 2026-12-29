// name: hkbDampingModifier::hkbDampingModifier  // src: LE_MAP (??0hkbDampingModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbDampingModifier,hkbModifier)
#include "types/hkbDampingModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df728[];
extern "C" char DAT_1419ba670[];
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

extern "C" char* sub_140b07090(hkbDampingModifier* a1, hkbDampingModifier* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)that);
    (*(void**)a1) = hkbModifier_vftable;
    a1->enable = that->enable;
    (*(void**)a1) = hkbDampingModifier_vftable;
    (*(__m128*)&a1->vecErrorSum) = *(__m128*)kVec4_Zero_copy2;
    (*(__m128*)&a1->vecPreviousError) = *(__m128*)kVec4_Zero_copy2;
    a1->userData |= 1ULL;
    *(unsigned long long*)&a1->errorSum = 0;
    hkString_memCpy((char*)&a1->kP, (char*)&that->kP, (char*)(uintptr_t)0x30);
    (*(__m128*)&a1->dampedVector) = _mm_setzero_ps();
    a1->dampedValue = 0;
    return (char*)a1;
}
