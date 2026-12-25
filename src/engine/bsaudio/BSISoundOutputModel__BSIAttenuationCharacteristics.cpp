// BSISoundOutputModel__BSIAttenuationCharacteristics: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSISoundOutputModel__BSIAttenuationCharacteristics.h
#include "types/BSISoundOutputModel__BSIAttenuationCharacteristics.h"
#include "types/BSAudio.h"
#include "types/bsaudio.h"
#include "global_names.h"  // global names
extern "C" char DAT_141835750[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14032ba70  name: BSISoundOutputModel::BSIAttenuationCharacteristics::`scalar deleting destructor'  // src: LE_MAP (??_GBSIAttenuationCharacteristics@BSISoundOutputModel@@UAEPAXI@Z, matched by vtable slot 0x0 of BSISoundOutputModel::BSIAttenuationCharacteristics)
BSAudio* BSISoundOutputModel__BSIAttenuationCharacteristics::sub_14032ba70(char flags /* src: GUESS (high) */) {
    SKD_FN(14032ba70);
    BSAudio* self /* src: GUESS (medium) */ = (BSAudio*)this;
    (*(void**)self) = BSISoundOutputModel_BSIAttenuationCharacteristics_vftable;
    // bit 0 of flags requests freeing the object (deleting destructor)
    if ((flags & 1) != 0) operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
