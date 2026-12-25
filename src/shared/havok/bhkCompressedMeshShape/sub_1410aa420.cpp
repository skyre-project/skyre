// name: hkArray_AssignUInt16Copy  // src: GUESS (confidence: medium) (grows array at +0xC capacity bits, sets count at +8, copies uint16 elements from source)
// Grows array a1 if needed (cap at +0xC) and copies a3 uint16 elements from a2 into it.
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_1410aa420(NiRefObject* self /* src: GUESS (high) */, char* srcData /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    if (srcData) {
        unsigned short* dst = *(unsigned short**)self;  // src: GUESS (medium) current data buffer
        s64 count64 = count;  // src: GUESS (low) sign-extended copy of count
        if (*(char**)self != srcData) {
            int capacity = (int)(*(uint32_t*)&self->unk0C) & 0x3FFFFFFF;  // src: GUESS (medium) capacity bits in +0xC
            if (capacity < count) {
                // Grow to at least double the old capacity to amortise reallocations.
                if (count < 2 * capacity)
                    count = 2 * capacity;
                hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, self, count, 2);
                dst = *(unsigned short**)self;
            }
            self->_refCount = (int)count64;
            s64 remaining = count64;  // src: GUESS (low) elements left to copy
            if ((int)count64 > 0) {
                // Element-wise copy; srcOffset lets one pointer walk both buffers.
                long long srcOffset = srcData - (char*)dst;  // src: GUESS (low) distance from dst to source
                do {
                    *dst = *(unsigned short*)((char*)dst + srcOffset);
                    ++dst;
                    --remaining;
                } while (remaining);
            }
        }
    }
}
