// name: hkbClipGenerator::copyTracksToFloatSlots  // src: GUESS (confidence: medium) (moves the animation's plain numbers to the slots they belong to)
// Copies the numbers an animation has for its tracks to the slots they belong to.
#include "types/hkaAnimationBinding.h"

extern "C" void sub_140b1d920(int numTracks, const float* tracks, int numSlots, const hkaAnimationBinding* binding, float* slots) {
    const bool isIdentity = binding->floatTrackToFloatSlotIndices.size == 0;
    for (int track = 0; track < numTracks; ++track) {
        const int slot = isIdentity ? track : binding->floatTrackToFloatSlotIndices.items[track];
        if (slot < numSlots) slots[slot] = tracks[track];
    }
}
