// name: hkbTransformVectorModifier::hkbTransformVectorModifier  // src: LE_MAP (??0hkbTransformVectorModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbTransformVectorModifier)
#include "types/hkbTransformVectorModifier.h"
#include <intrin.h>
// sub_140b19220: hkbTransformVectorModifier copy-ctor (base copy, vtables, field copy at +0x48/+0x50, zero +0x80).
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e2050[];

extern "C" void* sub_140b19220(hkbTransformVectorModifier* self, hkbTransformVectorModifier* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)that);
    *(void**)self = hkbModifier_vftable;
    self->enable = (char)that->enable;
    *(void**)self = hkbTransformVectorModifier_vftable;
    hkString_memCpy((char*)&self->rotation, (char*)&that->rotation, (char*)(size_t)0x44);
    (*(__m128i*)&self->vectorOut.x) = _mm_setzero_si128();
    return self;
}
