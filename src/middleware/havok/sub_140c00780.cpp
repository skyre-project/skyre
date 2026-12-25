// name: hkaQuantizedAnimationBuilder::writeBytes  // src: GUESS (confidence: medium) (adds the bytes of an array to the output buffer one by one)
// Appends all bytes from a source hkArray into a destination hkArray.
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void** DAT_1420bce08;

namespace {
struct HkArr {
    uint8_t* data;
    int size;
    unsigned int capAndFlags;
};
}  // namespace

extern "C" void sub_140c00780(HkArr** dstPtr, const HkArr* src) {
    int i = 0;
    if (src->size > 0) {
        size_t offset = 0;
        do {
            HkArr* dst = *dstPtr;
            uint8_t* srcData = src->data;
            if (dst->size == (int)(dst->capAndFlags & 0x3FFFFFFFu)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)dst, 1);
            }
            ++i;
            uint8_t val = srcData[offset++];
            dst->data[dst->size++] = val;
        } while (i < src->size);
    }
}
