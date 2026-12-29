#include "skd_ints.h"
#include "global_names.h"  // global names
// name: ClearRandomSlots  // src: GUESS (confidence: low) (loops N times over a helper returning a slot index, then zeroes a 12-byte record for each valid slot)
// Float-scaled loop: calls sub_14078f360 up to N times and zeroes a 12-byte-stride dword slot per result.

// Opaque_14078ef00_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078ef00_self;
extern "C" float DAT_1420a8de0;
extern "C" float DAT_141b5be28;
extern "C" unsigned int sub_14078f360(void* p);

extern "C" void sub_14078ef00(Opaque_14078ef00_self* self /* src: GUESS (medium) */, unsigned int amount /* src: GUESS (low) */) {
    if (amount) {
        float scaled = (float)(long long)amount * fCrimeGoldSkillPenaltyMult;  // src: GUESS (medium)
        float scaledInt = (float)(int)scaled;  // src: GUESS (medium)
        if (scaled - scaledInt < 0.0f)
            scaledInt = scaledInt - kFloat_1_copy10;
        unsigned char done = 0;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (high)
        unsigned int count = (unsigned int)(long long)scaledInt;  // src: GUESS (medium)
        if (count) {
            for (;;) {
                if (done)
                    break;
                unsigned int slot = sub_14078f360(self);  // src: GUESS (medium)
                if (slot >= 0x12) {
                    done = 1;
                } else {
                    // Each slot is a 12-byte record; clear its first dword.
                    u64 slotIndex = slot;  // src: GUESS (medium)
                    slotIndex++;
                    slotIndex *= 3;
                    ((unsigned int*)self)[slotIndex] = 0;
                }
                ++i;
                if (i >= count)
                    break;
            }
        }
    }
}
