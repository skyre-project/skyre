// name: hkNativePackfileUtils_ApplyLocalFixups  // src: GUESS (confidence: medium) (writes base + offset at each place that a section's local fixup table lists)
// sub_140c3d420: apply local pointer fixup table (offset pairs relative to base + section_off)
#include <stdint.h>

extern "C" void sub_140c3d420(int* section /* src: GUESS (low) */, int64_t unusedArg /* src: GUESS (low) */, int dataStart /* src: GUESS (low) */, char* fixupFile /* src: GUESS (low) */, char* dataFile /* src: GUESS (low) */) {
    (void)unusedArg;
    char* dstBase = dataFile + dataStart;
    int* table = (int*)(fixupFile + section[5] + section[6]);
    for (int i = 0; i < (section[7] - section[6]) / 4; i += 2, table += 2) {
        int dstOff = table[0];
        if (dstOff != -1) {
            *(char**)(dstBase + dstOff) = dstBase + table[1];
        }
    }
}
