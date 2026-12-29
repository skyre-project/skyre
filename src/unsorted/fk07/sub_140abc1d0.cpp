// name: SumLinkedListField18  // src: GUESS (confidence: low) (walks next pointer at +0x0, accumulates the 64-bit value at +0x18; class unknown)
// Sums offset +0x18 across a singly-linked list (next at +0x0).
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140abc1d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abc1d0_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140abc1d0_a1) == 0x20, "Struct_140abc1d0_a1 layout");
}

extern "C" uint64_t sub_140abc1d0(Struct_140abc1d0_a1* listNode /* src: GUESS (medium) */) {
    u64 result = 0;
    for (; listNode; listNode = (Struct_140abc1d0_a1*)listNode->unk00) {
        result += listNode->unk18;
    }
    return result;
}
