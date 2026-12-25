// name: PlayerCharacter::DecayPrisonTimeRecords  // src: GUESS (confidence: low) (only caller is ServePrisonTime; scales a count, loops, zeroes 12-byte records by index)
// Scaled float loop: call sub_14078f360 per step, zero 12-byte records at (index+1) until done or index>=0x12.
#include "global_names.h"  // global names
extern "C" float DAT_1420a8de0;
extern "C" float DAT_141b5be28;
extern "C" unsigned int sub_14078f360(void* p);

extern "C" void sub_14078e5a0(void** state /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        long long base = (long long)*state;  // src: GUESS (medium)
        float scaled = (float)count * fCrimeGoldSkillPenaltyMult;  // src: GUESS (medium)
        float stepsF = (float)(int)scaled;  // src: GUESS (medium)
        if (scaled - stepsF < 0.0f)
            stepsF = stepsF - kFloat_1_copy10;
        bool stop = false;  // src: GUESS (medium)
        unsigned int steps = (unsigned int)(long long)stepsF;  // src: GUESS (medium)
        for (unsigned int step = 0; step < steps; ++step) {  // src: GUESS (medium)
            if (stop)
                break;
            unsigned int index = sub_14078f360((void*)base);  // src: GUESS (medium)
            if (index >= 0x12)
                stop = true;
            else
                *(unsigned int*)(base + 12 * (unsigned long long)(index + 1)) = 0;
        }
    }
}
