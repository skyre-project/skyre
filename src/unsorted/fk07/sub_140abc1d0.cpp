// name: hkFreeList::_calcTotalNumElements  // src: COMMUNITY (CrashLogger; the code agrees: sums element count over linked blocks)
// Sums offset +0x18 across a singly-linked list (next at +0x0).
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140abc1d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abc1d0_a1 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long size;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140abc1d0_a1) == 0x20, "Struct_140abc1d0_a1 layout");
}

extern "C" uint64_t sub_140abc1d0(Struct_140abc1d0_a1* listNode /* src: GUESS (medium) */) {
    u64 result = 0;
    for (; listNode; listNode = (Struct_140abc1d0_a1*)listNode->next) {
        result += listNode->size;
    }
    return result;
}
