// name: hkScanReportUtil_SumBlockSizes  // src: GUESS (confidence: medium) (the sum of the sizes at +8 of the blocks in an array of pointers)
// sum of qword at +8 over element pointers in array (count at +8), with unrolled-by-2 loop
#include <stdint.h>

namespace {
// Struct_140ac10e0_rcx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac10e0_rcx {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140ac10e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac10e0_p {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140ac10e0_p) == 0x10, "Struct_140ac10e0_p layout");
}

namespace {
// Struct_140ac10e0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac10e0_q {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140ac10e0_q) == 0x10, "Struct_140ac10e0_q layout");
}

namespace {
// Struct_140ac10e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac10e0_a1 {
    void* entries;                        // 00  src: GUESS (low)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ac10e0_a1) == 0x10, "Struct_140ac10e0_a1 layout");
}
extern "C" long long sub_140ac10e0(Struct_140ac10e0_a1* pairs /* src: GUESS (medium) */) {
    long long r8 = 0, r10 = 0, rdi = 0, rcx = 0;
    long long r11 = pairs->count;
    if (r11 >= 2) {
        void** rdx = (void**)pairs->entries;
        unsigned long long r9 = ((unsigned long long)(r11 - 2) >> 1) + 1;
        rcx = 2 * r9;
        do {
            Struct_140ac10e0_p* p = (Struct_140ac10e0_p*)*rdx;
            rdx += 2;
            r8 += p->unk08;
            Struct_140ac10e0_q* q = (Struct_140ac10e0_q*)rdx[-1];
            r10 += q->unk08;
            r9--;
        } while (r9);
    }
    if (rcx < r11)
        rdi = ((Struct_140ac10e0_rcx*)(((char**)pairs->entries)[rcx]))->unk08;
    return rdi + r10 + r8;
}
