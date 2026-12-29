// name: hkp3AxisSweep::hkpBpAxis::remove  // src: GUESS (confidence: medium) (takes two end points out, moves the others down and lowers the count by 2)
// Compacts an int array held at *a1 (count at +8): shifts tail elements and decrements count by 2.
#include <stdint.h>

namespace {
// Struct_140c10a60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c10a60_a1 {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c10a60_a1) == 0x10, "Struct_140c10a60_a1 layout");
}

extern "C" __int64 sub_140c10a60(Struct_140c10a60_a1* arr /* src: GUESS (low) */, int a2, int a3) {
    int* p4 = (int*)arr->unk00 + a2;
    int* p5 = (int*)arr->unk00 + (a3 - 1);
    if (p4 < p5) {
        int* src = p4 + 1;
        int* dst = p4;
        uintptr_t n = ((uintptr_t)((char*)p5 - (char*)p4) - 1 >> 2) + 1;
        for (uintptr_t i = n; i; --i)
            *dst++ = *src++;
        p4 += n;
    }
    __int64 result = arr->unk00;
    int v11 = arr->unk08 - 2;
    arr->unk08 = v11;
    int* p12 = (int*)result + v11;
    if (p4 < p12) {
        int* src = p4 + 2;
        int* dst = p4;
        for (uintptr_t j = ((uintptr_t)((char*)p12 - (char*)p4) - 1 >> 2) + 1; j; --j)
            *dst++ = *src++;
    }
    return result;
}
