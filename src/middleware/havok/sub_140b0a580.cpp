// name: hkbFootIkControlsModifier::hkbFootIkControlsModifier  // src: LE_MAP (??0hkbFootIkControlsModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbFootIkControlsModifier,hkbModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbFootIkControlsModifier ctor: base ctor, vtable set, defaults, copy from src, zero-init entry array.
#include "types/hkbFootIkControlsModifier.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e03e8[];
extern "C" char DAT_1419ba810[];

extern "C" char* sub_140b0a580(hkbFootIkControlsModifier* self, hkbFootIkControlsModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    (*(void**)self) = hkbFootIkControlsModifier_vftable;
    *(unsigned int*)&self->controlData.gains.onOffGain = 0x3E4CCCCD;
    *(unsigned int*)&self->controlData.gains.groundAscendingGain = 0x3F800000;
    *(unsigned int*)&self->controlData.gains.groundDescendingGain = 0x3F800000;
    *(unsigned int*)&self->controlData.gains.footPlantedGain = 0x3F800000;
    *(unsigned int*)&self->controlData.gains.footRaisedGain = 0x3F800000;
    *(unsigned long long*)&self->controlData.gains.footUnlockGain = 0x3F800000;
    *(unsigned long long*)&self->controlData.gains.errorUpDownBias = 0x3F800000;
    *(unsigned long long*)&self->controlData.gains.hipOrientationGain = 0;
    *(unsigned int*)&self->controlData.gains.ankleOrientationGain = 0x3F000000;
    self->legs.data = 0;
    self->legs.size = 0;
    *(unsigned int*)&self->legs.capacityAndFlags = 0x80000000;
    _mm_store_ps((float*)&self->alignWithGroundRotation, _mm_load_ps((const float*)kVec4_0_0_0_1_copy3));
    _mm_store_ps((float*)(unsigned int*)&self->controlData.gains.onOffGain, _mm_load_ps((const float*)&mod->controlData));
    _mm_store_ps((float*)(unsigned int*)&self->controlData.gains.footRaisedGain, _mm_load_ps(&mod->controlData.gains.footRaisedGain));
    _mm_store_ps(&self->controlData.gains.alignWorldFromModelGain, _mm_load_ps(&mod->controlData.gains.alignWorldFromModelGain));
    int unk88 = self->legs.size;
    if (unk88 > 0) {
        __int64 offset = 0;
        do {
            offset += 0x30;
            _mm_store_ps((float*)(offset + (char*)self->legs.data - 0x30), _mm_setzero_ps());
            *(int*)(offset + (char*)self->legs.data - 0x10) = 0;
            *(unsigned char*)(offset + (char*)self->legs.data - 0xC) = 0;
            *(unsigned char*)(offset + (char*)self->legs.data - 0xB) = 0;
            --unk88;
        } while (unk88);
    }
    return (char*)self;
}
