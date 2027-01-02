// name: hkScanReportUtil_SumRecordSizes  // src: GUESS (confidence: medium) (the sum of the qwords at +0x10 of an array of records)
// sub_140ac1050: sums +0x10 qwords of array elements (even/odd split, plus tail element when count is odd)
#include "types/_nested.h"

namespace {
// Struct_140ac1050_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac1050_p {
    unsigned char _pad_0[0x10];
    long long byteSize;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac1050_p) == 0x18, "Struct_140ac1050_p layout");
}

namespace {
// Struct_140ac1050_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac1050_rax {
    unsigned char _pad_0[0x10];
    long long byteSize;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac1050_rax) == 0x18, "Struct_140ac1050_rax layout");
}

extern "C" long long sub_140ac1050(clib::hkArray* pairs /* src: GUESS (medium) */) {
    long long r8 = 0;
    long long r10 = 0;
    long long rdi = 0;
    long long rcx = 0;
    long long r11 = pairs->size;
    if (r11 >= 2) {
        long long* rdx = (long long*)pairs->data;
        unsigned long long r9 = ((unsigned long long)(r11 - 2) >> 1) + 1;
        rcx = 2 * (long long)r9;
        do {
            Struct_140ac1050_rax* rax = (Struct_140ac1050_rax*)*rdx;
            rdx += 2;
            r8 += rax->byteSize;
            rax = (Struct_140ac1050_rax*)rdx[-1];
            r10 += rax->byteSize;
            --r9;
        } while (r9);
    }
    if (rcx < r11) {
        Struct_140ac1050_p* p = (Struct_140ac1050_p*)((char**)pairs->data)[rcx];
        rdi = p->byteSize;
    }
    return rdi + r10 + r8;
}
