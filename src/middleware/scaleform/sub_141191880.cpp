// name: GHeapFreeBin::unlinkFree  // src: GUESS (confidence: medium) (takes a free block out of its size bin and its size off the free space)
// sub_141191880: Scaleform heap free-block bins -- unlink free block a2 from its size bin and subtract its size
// from the free total (+0x618). Sizes 1..0x40 units: exact bins at a1[size] with a bitmask at a1[0]; 0x41..0x80:
// bins at a1+0x41 with mask a1[0x41]; larger blocks live in the tree at a1+0x82 (sub_141191fc0).
#include "types/Struct_141191880.h"

namespace {
// Struct_Unlink_head: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Unlink_head {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_Unlink_blk: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Unlink_blk {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}
extern "C" void GHeapTreeBin_Pull(void* tree, char* blk);  // 141191fc0

namespace {
// bins: [0] = non-empty mask, [i + 1] = head of the circular list for size class i
__forceinline void Unlink(unsigned long long* bins, unsigned long long i, char* blk) {
    char* head = (char*)bins[i + 1];
    if (blk == head) {
        char* next = ((Struct_Unlink_head*)head)->unk08;
        if (head == next) {
            bins[i + 1] = 0;
            bins[0] &= ~(1ull << i);
            return;
        }
        bins[i + 1] = (unsigned long long)next;
    }
    ((Struct_Unlink_blk*)(*(char**)blk))->unk08 = *(char**)&((Struct_141191880*)blk)->unk08;
    **(char***)&((Struct_141191880*)blk)->unk08 = *(char**)blk;
}
}  // namespace

extern "C" void sub_141191880(unsigned long long* binTable /* src: GUESS (medium) */, Struct_141191880* object /* src: GUESS (low) */) {
    unsigned long long size = object->unk18;
    if (size >= 0x41)
        size = object->unk20;
    binTable[0xC3] -= size;
    if (size <= 0x40)
        Unlink(binTable, size - 1, (char*)object);
    else if (size <= 0x80)
        Unlink(binTable + 0x41, size - 0x41, (char*)object);
    else
        GHeapTreeBin_Pull(binTable + 0x82, (char*)object);
}
