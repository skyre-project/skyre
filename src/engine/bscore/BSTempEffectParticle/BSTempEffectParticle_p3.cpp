// BSTempEffectParticle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectParticle.h
#include "types/BSTempEffectParticle.h"
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(void* self);  // 140cc9dd0

// sub_1404afa60  name: BSTempEffectParticle::StopSounds  // src: FO4_PDB (BSTempEffectParticle::StopSounds, Diaphora partial match (Same rare KOKA hash, ratio 0.808), agrees with candidate rank 1)
// sub_1404afa60: guarded check/act/finalize sequence on two sub-objects at +0xd0 and +0xdc.
bool BSTempEffectParticle::StopSounds() {
    SKD_FN(1404afa60);
    if (BSSoundHandle_IsValid(&this->sound1)) {
        BSSoundHandle_Stop(&this->sound1);
        if (BSSoundHandle_IsValid(&this->sound1))
            BSSoundHandle_NonForwardingRelease(&this->sound1);
    }
    bool isValid = BSSoundHandle_IsValid(&this->sound2);  // src: GUESS (medium)
    if (isValid) {
        BSSoundHandle_Stop(&this->sound2);
        isValid = BSSoundHandle_IsValid(&this->sound2);  // src: GUESS (low)
        if (isValid)
            return BSSoundHandle_NonForwardingRelease(&this->sound2);
    }
    return isValid;  // src: GUESS (low)
}
