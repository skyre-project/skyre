// name: hkNativePackfileUtils_ApplyLocalFixups  // src: GUESS (confidence: medium) (writes base + offset at each place that a section's local fixup table lists)
// sub_140c3d420: apply local pointer fixup table (offset pairs relative to base + section_off)
#include <stdint.h>

extern "C" void sub_140c3d420(int* a1, int64_t unusedArg /* src: GUESS (low) */, int a3, char* a4, char* a5) {
    (void)unusedArg;
    char* dstBase = a5 + a3;
    int* table = (int*)(a4 + a1[5] + a1[6]);
    for (int i = 0; i < (a1[7] - a1[6]) / 4; i += 2, table += 2) {
        int dstOff = table[0];
        if (dstOff != -1) {
            *(char**)(dstBase + dstOff) = dstBase + table[1];
        }
    }
}
