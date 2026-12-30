// name: hkbComputeDirectionModifier::hkbComputeDirectionModifier  // src: LE_MAP (??0hkbComputeDirectionModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbComputeDirectionModifier,hkbModifier)
#include "types/hkbComputeDirectionModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df238[];
extern "C" char DAT_1419ba670[];
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

// copy-ctor of hkbComputeDirectionModifier: copies *a2 into fresh *self, returns self
extern "C" hkbComputeDirectionModifier* sub_140b069e0(hkbComputeDirectionModifier* self /* src: GUESS (high) */, hkbComputeDirectionModifier* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)that);
    *(void**)self = hkbModifier_vftable;
    self->enable = (char)that->enable;
    *(void**)self = hkbComputeDirectionModifier_vftable;
    _mm_store_ps((float*)&self->pointIn, _mm_load_ps((float*)&that->pointIn));
    _mm_store_ps((float*)&self->pointOut, _mm_load_ps((float*)kVec4_Zero_copy2));
    *(uint64_t*)&self->groundAngleOut = 0;
    self->computedOutput = 0;
    hkString_memCpy((char*)&self->verticalOffset, (char*)&that->verticalOffset, (char*)9);
    return self;
}
