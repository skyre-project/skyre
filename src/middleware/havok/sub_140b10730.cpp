// name: hkbGetWorldFromModelModifier::hkbGetWorldFromModelModifier  // src: LE_MAP (??0hkbGetWorldFromModelModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbGetWorldFromModelModifier,hkbModifier)
#include "types/hkbGetWorldFromModelModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e0990[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1419ba810[];
// hkbGetWorldFromModelModifier copy constructor
extern "C" char* sub_140b10730(hkbGetWorldFromModelModifier* a1, hkbGetWorldFromModelModifier* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)that);
    *(void**)a1 = hkbModifier_vftable;
    a1->enable = (unsigned char)that->enable;
    *(void**)a1 = hkbGetWorldFromModelModifier_vftable;
    _mm_store_ps((float*)&a1->translationOut, _mm_load_ps((float*)kVec4_Zero_copy2));
    _mm_store_ps((float*)&a1->rotationOut, _mm_load_ps((float*)kVec4_0_0_0_1_copy3));
    return (char*)a1;
}
