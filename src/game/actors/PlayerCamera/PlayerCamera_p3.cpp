// PlayerCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCamera.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with PlayerCamera.cpp.
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
extern "C" char DAT_143230774[];

// sub_1408f9250  name: PlayerCamera::ForceVATSMode  // src: FO4_PDB (order: between 1408f8680 and 1408f9330; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 55, here 55)
// sub_1408f9250: if this->[0x3c] matches global stamp, call sub_1408fc810; if it returns false, tail-call sub_140558f90(this, this->[0xc8]).
void PlayerCamera::ForceVATSMode() {
    SKD_FN(1408f9250);
    unsigned int stamp = *(unsigned int*)hPlayer;  // src: GUESS (medium)
    if (this->cameraTarget == stamp) {
        if (!this->IsReferenceStateActive())
            this->SetState(this->cameraStates[2]);
    }
}

// sub_1408fc810  name: PlayerCamera::IsReferenceStateActive  // src: GUESS (confidence: medium) (compares current state against cameraStates[2], then scans the small state array for the same pointe)
// sub_1408fc810 -- true if the current node (+0x28) equals the reference node (+0xc8) or the reference node is present in
// the small pointer array at +0x40 (data +0x48, count +0xb0).
bool PlayerCamera::IsReferenceStateActive() {
    SKD_FN(1408fc810);
    TESCameraState* ref = this->cameraStates[2];  // src: GUESS (medium) reference node at +0xc8
    if (this->currentState == ref) return true;
    unsigned count = this->tempReturnStateCount;  // src: GUESS (medium) element count of the small array
    unsigned foundIdx = 0xffffffffu;  // src: GUESS (low) index of a matching entry, or -1
    unsigned index = 0;  // src: GUESS (medium) scan position
    if (count != 0) {
        do {
            if (foundIdx != 0xffffffffu) return true;
            TESCameraState** entries = (TESCameraState**)(&this->tempReturnStates.unk08);  // src: COMMONLIB (tempReturnStates: BSTSmallArray<BSTSmartPointer<TESCameraState>>) inline data
            if (this->tempReturnStates.unk00 >= 0) entries = *(TESCameraState***)entries;  // heap data when the flag is set
            unsigned candidate = index;  // src: GUESS (low)
            if (entries[index] != ref) candidate = 0xffffffffu;
            ++index;
            foundIdx = candidate;
        } while (index < count);
        if (foundIdx != 0xffffffffu) return true;
    }
    return false;
}
