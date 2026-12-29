// name: ActorValueOwner::UpdateScaledActorValue  // src: GUESS (confidence: low) (index range 6-23 gates a ratio of two table floats, then loops per-index updates)
// sub_14078e0a0: range-checked per-index float update with looped sub_14078dcb0 calls.
#include <windows.h>
#include "skd_ints.h"
extern "C" void CharacterProgression_UseSkill(float** self, unsigned skillId, float xpGain, int a4, int a5, bool applyMult, bool suppressNotify);  // 14078dcb0

extern "C" void sub_14078e0a0(float** table /* src: GUESS (low) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    // Only indices 6..23 are valid; anything else is ignored.
    if (index - 6 <= 0x11) {
        u64 slot = index - 6;  // src: GUESS (medium)
        u64 base = slot * 3;  // src: GUESS (medium)
        float* row = *table;  // src: GUESS (medium)
        float ratio = 0.0f;  // src: GUESS (medium)
        float denom = (*table)[base + 4];  // src: GUESS (medium)
        float numer = (*table)[base + 3];  // src: GUESS (medium)
        // Guard against divide-by-zero; ratio stays 0 when denom is 0.
        if (denom != 0.0f)
            ratio = numer / denom;
        unsigned i = 0;  // src: GUESS (medium)
        if (count) {
            unsigned last = count - 1;  // src: GUESS (medium)
            // Apply one update per count step; the last flag is set for all but the final step.
            do
                CharacterProgression_UseSkill(table, index, row[base + 4] - row[base + 3], 0, 0, 0, i++ < last);
            while (i < count);
            denom = row[base + 4];
            numer = row[base + 3];
        }
        row[base + 3] = (float)(denom * ratio) + numer;
    }
}
