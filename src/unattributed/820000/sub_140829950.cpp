#include "skd_ints.h"
// name: GetMaxChildValue  // src: GUESS (confidence: low) (loops over child list, calls virtual slot 0x38 returning float, keeps max, 0 if empty)
// sub_140829950: returns the max of virtual slot 0x38 over entry a2's child list (0 if empty).
extern "C" float sub_140829950(char* self /* src: GUESS (low) */, int entryIndex /* src: GUESS (medium) */) {
    unsigned childIndex = 0;  // src: GUESS (medium)
    float maxValue = 0.0f;  // src: GUESS (medium)
    s64 scaledIndex = 3LL * entryIndex;  // src: GUESS (low) (entry stride is 24 bytes, three qwords)
    if (*(unsigned*)(self + 0x18LL * entryIndex + 0x18) <= 0) return 0.0f;
    do {
        char* child = *(char**)(*(char**)(self + 8 * scaledIndex + 8) + 8 * childIndex);  // src: GUESS (medium)
        float slotValue = (*(float (**)(void*))(*(char**)child + 0x38))(child);  // src: GUESS (medium)
        if (!(maxValue > slotValue)) maxValue = slotValue;
        childIndex = childIndex + 1;
    } while (childIndex < *(unsigned*)(self + 8 * scaledIndex + 0x18));
    return maxValue;  // src: GUESS (low)
}
