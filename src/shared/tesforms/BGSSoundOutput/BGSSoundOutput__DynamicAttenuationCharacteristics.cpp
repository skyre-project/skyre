// BGSSoundOutput__DynamicAttenuationCharacteristics: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSoundOutput__DynamicAttenuationCharacteristics.h
#include <stdint.h>
#include "types/BGSSoundOutput__DynamicAttenuationCharacteristics.h"
#include "global_names.h"  // global names
extern "C" char DAT_141835750[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14032b5d0  name: BGSSoundOutput::DynamicAttenuationCharacteristics::GetCurvePoint  // src: LE_MAP (?GetCurvePoint@DynamicAttenuationCharacteristics@BGSSoundOutput@@UBEEI@Z, matched by vtable slot 0x3 of BGSSoundOutput::DynamicAttenuationCharacteristics)
// sub_14032b5d0: returns byte at this + 0x10 + idx if idx < 5, else 0
uint8_t BGSSoundOutput__DynamicAttenuationCharacteristics::GetChannelValue(uint32_t idx) {
    SKD_FN(14032b5d0);
    if (idx < 5)
        return ((const uint8_t*)this)[idx + 0x10];
    return 0;
}

// sub_14032bad0  name: BGSSoundOutput::DynamicAttenuationCharacteristics::`scalar deleting destructor'  // src: LE_MAP (??_GDynamicAttenuationCharacteristics@BGSSoundOutput@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSSoundOutput::DynamicAttenuationCharacteristics)
// sub_14032bad0: scalar deleting dtor for BSIAttenuationCharacteristics (vptr set, optional sized free of 0x18 bytes)
BGSSoundOutput__DynamicAttenuationCharacteristics* BGSSoundOutput__DynamicAttenuationCharacteristics::sub_14032bad0(char flags /* src: GUESS (high) */) {
    SKD_FN(14032bad0);
    *(void**)this = BSISoundOutputModel_BSIAttenuationCharacteristics_vftable;
    // bit 0 of flags: free the object after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
