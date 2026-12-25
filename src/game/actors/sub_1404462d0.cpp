// name: Actor_RemapFormIdToIndex  // src: GUESS (confidence: low) (validates formId >=1000, splits offset into 100-wide groups with per-group bases, defaults to 0xA4)
// sub_1404462d0: maps an input ID >= 1000 into a remapped index
#include <stdint.h>

extern "C" bool TESForm_IsDefaultForm_e6600(void* a);  // 1401e6600

extern "C" unsigned int sub_1404462d0(unsigned int formId /* src: GUESS (medium) */) {
    // Default 0xA4 is returned when the ID fails the check below.
    unsigned int remapped = 0xA4;  // src: GUESS (medium)
    if (TESForm_IsDefaultForm_e6600((char*)(uintptr_t)formId) && formId >= 1000) {
        // IDs from 1000 are split into 100-wide groups, each with its own base.
        int offset = formId - 1000;  // src: GUESS (medium)
        signed char slot = offset % 100;  // src: GUESS (medium)
        switch (offset / 100) {
        case 0:
            remapped = (int)slot + 0x18;
            break;
        case 1:
            remapped = (int)slot + 0x06;
            break;
        case 2:
            remapped = (unsigned int)((int)slot);
            break;
        case 3:
            remapped = (int)slot + 0x27;
            break;
        case 4:
            remapped = (int)slot + 0x2E;
            break;
        case 5:
            remapped = (int)slot + 0x35;
            break;
        default:
            remapped = 0;
            break;
        }
    }
    return remapped;  // src: GUESS (low)
}
