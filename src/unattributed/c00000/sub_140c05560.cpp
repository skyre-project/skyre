// name: WalkSizedRecordEntries  // src: GUESS (confidence: low) (loops over count entries at block+8, stepping each by the record size byte at +3 up to a per-entry b)
#include "skd_ints.h"

namespace {
// Struct_140c05560_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c05560_block {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c05560_block) == 0x18, "Struct_140c05560_block layout");
}

namespace {
// Struct_140c05560_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c05560_cur {
    unsigned char _pad_0[0x3];
    unsigned char byteSize[0x5];  // 03  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c05560_cur) == 0x8, "Struct_140c05560_cur layout");
}
// sub_140c05560: iterate count entries at a1+8, advancing each by byte[+3] up to a bound (last: a1->word0, else +0x3C0).
extern "C" void sub_140c05560(Struct_140c05560_block* block /* src: GUESS (low) */) {
    long long count = block->count;  // src: GUESS (medium)
    s64 index = 0;  // src: GUESS (medium)
    if (count > 0) {
        unsigned long long* entry = (unsigned long long*)block->entries;  // src: GUESS (medium)
        do {
            unsigned long long cur = *entry++;  // src: GUESS (medium)
            ++index;
            unsigned long long limit;  // src: GUESS (medium)
            if (index == count)
                limit = cur + *(unsigned short*)block;  // last entry bound comes from block word0
            else
                limit = cur + 0x3C0;
            for (; cur < limit; cur += *((unsigned char*)((Struct_140c05560_cur*)cur)->byteSize)) {
            }
        } while (index < count);
    }
}
