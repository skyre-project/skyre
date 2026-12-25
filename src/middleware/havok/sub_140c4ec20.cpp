// name: hkaSplineCompressedAnimation::writeZeros  // src: FO4_PDB (hkaSplineCompressedAnimation::writeZeros, exact hash of the masked bytes, unique on both sides)
// sub_140c4ec20: append n zero bytes to a growable byte array (size at +8, capacity flags at +0xC), growing via sub_140aa3780 when full.
#include "global_names.h"  // global names
namespace {
struct ArrData {
    char* data;
    int size;
    unsigned int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

}  // namespace
extern "C" char* sub_140c4ec20(int n, ArrData* a) {
    char* result = 0;
    if (n > 0) {
        unsigned long long i = (unsigned int)n;
        do {
            if (a->size == (int)(a->cap & 0x3fffffff))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, a, 1);
            result = a->data + a->size;
            *result = 0;
            a->size++;
            --i;
        } while (i);
    }
    return result;
}
