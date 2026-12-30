// name: ReleaseSlotRange  // src: GUESS (confidence: low) (loops count times over 8-byte slots from container+8 at startIndex, calling one per-slot helper on e)
#include "types/Struct_1412242a0.h"
#include "skd_ints.h"
extern "C" void BSFixedString_Release(void*);  // 140eb1100

// Calls sub_140eb1100(&slots[a2 + i]) for i in [0, a3), where slots = *(a1 + 8).
extern "C" void sub_1412242a0(Struct_1412242a0* container /* src: GUESS (low) */, unsigned startIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        char* slot = (char*)&((unsigned long long*)container->strings)[(unsigned long long)startIndex];  // src: GUESS (medium)
        do {
            BSFixedString_Release(slot);
            slot += 8;
            --remaining;
        } while (remaining);
    }
}
