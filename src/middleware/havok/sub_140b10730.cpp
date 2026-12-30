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
extern "C" char* sub_140b10730(hkbGetWorldFromModelModifier* self /* src: GUESS (high) */, hkbGetWorldFromModelModifier* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)that);
    *(void**)self = hkbModifier_vftable;
    self->enable = (unsigned char)that->enable;
    *(void**)self = hkbGetWorldFromModelModifier_vftable;
    _mm_store_ps((float*)&self->translationOut, _mm_load_ps((float*)kVec4_Zero_copy2));
    _mm_store_ps((float*)&self->rotationOut, _mm_load_ps((float*)kVec4_0_0_0_1_copy3));
    return (char*)self;
}
