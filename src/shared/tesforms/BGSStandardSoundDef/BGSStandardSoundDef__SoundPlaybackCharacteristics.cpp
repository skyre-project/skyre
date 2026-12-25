// BGSStandardSoundDef__SoundPlaybackCharacteristics: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStandardSoundDef__SoundPlaybackCharacteristics.h
#include "types/BGSStandardSoundDef__SoundPlaybackCharacteristics.h"
#include "types/BGSStandardSoundDef.h"
#include "global_names.h"  // global names
extern "C" char DAT_141835c30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14032c9c0  name: BGSStandardSoundDef::SoundPlaybackCharacteristics::`scalar deleting destructor'  // src: LE_MAP (??_GSoundPlaybackCharacteristics@BGSStandardSoundDef@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSStandardSoundDef::SoundPlaybackCharacteristics)
BGSStandardSoundDef* BGSStandardSoundDef__SoundPlaybackCharacteristics::Destruct_14032c9c0(char flags /* src: GUESS (high) */) {
    SKD_FN(14032c9c0);
    BGSStandardSoundDef* self /* src: GUESS (medium) */ = (BGSStandardSoundDef*)this;
    // Install this class's vtable; bit 0 of flags requests freeing the 0x10-byte object.
    (*(void**)self) = BSISoundDescriptor_BSIPlaybackCharacteristics_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}

// sub_14032c210  name: BGSStandardSoundDef::SoundPlaybackCharacteristics::GetFrequencyShift  // src: FO4_PDB (order: between 14032be90 and 14032c2d0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned int BGSStandardSoundDef__SoundPlaybackCharacteristics::GetFrequencyShift_14032c210() {
    SKD_FN(14032c210);
    return this->frequencyShift;
}

// sub_14032c220  name: BGSStandardSoundDef::SoundPlaybackCharacteristics::GetFrequencyVariance  // src: FO4_PDB (order: between 14032be90 and 14032c2d0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned int BGSStandardSoundDef__SoundPlaybackCharacteristics::GetFrequencyVariance_14032c220() {
    SKD_FN(14032c220);
    return this->frequencyVariance;
}

// sub_14032c230  name: BGSStandardSoundDef::SoundPlaybackCharacteristics::GetPriority  // src: FO4_PDB (order: between 14032be90 and 14032c2d0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned int BGSStandardSoundDef__SoundPlaybackCharacteristics::GetPriority_14032c230() {
    SKD_FN(14032c230);
    return this->priority;
}

// sub_14032c240  name: BGSStandardSoundDef::SoundPlaybackCharacteristics::GetStaticAttenuationVariancedB  // src: FO4_PDB (order: between 14032be90 and 14032c2d0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned int BGSStandardSoundDef__SoundPlaybackCharacteristics::GetStaticAttenuationVariancedB() {
    SKD_FN(14032c240);
    return this->dbVariance;
}

// sub_14032c250  name: BGSStandardSoundDef::SoundPlaybackCharacteristics::GetStaticAttenuation  // src: FO4_PDB (order: between 14032be90 and 14032c2d0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned short BGSStandardSoundDef__SoundPlaybackCharacteristics::GetStaticAttenuation() {
    SKD_FN(14032c250);
    return this->staticAttenuation;
}
