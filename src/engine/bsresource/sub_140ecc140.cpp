// name: BSResource::BPlusTree::CopyEntries  // src: GUESS (confidence: medium) (copies a run of 12-byte keys and 8-byte values between tree nodes; callers split and rebalance nodes)
#include "skd_ints.h"
#include "types/Struct_140ecc0b0_parentEntries_el.h"

namespace {
// Struct_140ecc140_dstBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecc140_dstBase_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140ecc140_dstBase_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecc140_dstBase_el_2 {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140ecc140_srcBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecc140_srcBase_el {
    unsigned char unk00[0x8];  // 00
};
}
// sub_140ecc140: copy `count` elements of two parallel arrays: a 12-byte-stride
// array at +0 and an 8-byte-stride array at +0x4c entries, each via sub_14010c240.
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140ecc140(long long dstBase /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (medium) */,
                              long long srcBase /* src: GUESS (medium) */,
                              u64 srcIndex /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    if (count == 0)
        return;
    unsigned int src4 = srcIndex;  // src: GUESS (medium)
    unsigned int firstBytes = (unsigned int)count * 12u;  // src: GUESS (medium)
    // First array: 12-byte stride records at +0.
    crt_memcpy_s_0c240((void*)&((Struct_140ecc140_dstBase_el*)dstBase)[(unsigned long long)dstIndex],
                       firstBytes,
                       (const void*)&((Struct_140ecc0b0_parentEntries_el*)srcBase)[(unsigned long long)src4],
                       firstBytes);
    unsigned int secondBytes = (unsigned int)count * 8u;  // src: GUESS (medium)
    // Second array: 8-byte stride records at +0x4c entries.
    crt_memcpy_s_0c240((void*)&((Struct_140ecc140_dstBase_el_2*)dstBase)[((unsigned long long)dstIndex + 0x4c)],
                       secondBytes,
                       (const void*)&((Struct_140ecc140_srcBase_el*)srcBase)[((unsigned long long)src4 + 0x4c)],
                       secondBytes);
}
