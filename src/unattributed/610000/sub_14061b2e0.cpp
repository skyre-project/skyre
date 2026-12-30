// name: BSTBTreePolicy::CopyEntries  // src: GUESS (confidence: medium) (Copies 16-byte entries and their right child pointers between tree nodes; the split in the insert calls it)
// sub_14061b2e0: if a5 != 0, copy a5 16-byte records into a1 at index a2 from a3 at index a4, then a5 8-byte records into a1 at index a2+9 from a3 at offset 0x48 + a4*8.
// sub_14010c240 is memcpy_s (known name, comment only).
#include "types/Struct_14061b270.h"
#include "types/Struct_14061b380.h"

namespace {
// Struct_14061b2e0_srcBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14061b2e0_srcBase_h {
    unsigned char _pad_0[0x48];
    unsigned char secondEntries[0x8];  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_14061b2e0_srcBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14061b2e0_srcBase_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14061b2e0_dstBase_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061b2e0_dstBase_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14061b2e0_dstBase_el) == 0x10, "Struct_14061b2e0_dstBase_el layout");
}
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240

// Copies a block of 16-byte records, then a block of 8-byte records from a second table at +0x48.
extern "C" void sub_14061b2e0(Struct_14061b380* dstBase /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (medium) */, Struct_14061b270* srcBase /* src: GUESS (medium) */, unsigned int srcIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        crt_memcpy_s_0c240(((Struct_14061b2e0_dstBase_el*)dstBase)[dstIndex].unk00, 16ULL * count, ((Struct_14061b2e0_dstBase_el*)srcBase)[srcIndex].unk00, 16ULL * count);
        // second block lands 9 slots past dstIndex and reads from the 0x48-byte offset of the source table
        crt_memcpy_s_0c240(&((unsigned long long*)dstBase)[((unsigned __int64)dstIndex + 9)], 8ULL * count, (char*)&((Struct_14061b2e0_srcBase_el*)((Struct_14061b2e0_srcBase_h*)srcBase)->secondEntries)[srcIndex], 8ULL * count);
    }
}
