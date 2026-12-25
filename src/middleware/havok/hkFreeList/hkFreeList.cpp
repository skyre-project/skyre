// hkFreeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkFreeList.h
#include <stdint.h>
#include "types/Struct_140abc190.h"
#include "skd_ints.h"
#include "types/hkFreeList.h"
#include "types/hkMemoryAllocator.h"
namespace {
// Struct_140abbed0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abbed0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140abbed0_a1) == 0x28, "Struct_140abbed0_a1 layout");
}
namespace {
struct Struct_140abc130_node;
}
namespace {
// Struct_140abc130_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abc130_blk {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140abc130_blk) == 0x20, "Struct_140abc130_blk layout");
}
namespace {
// Struct_140abc130_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abc130_node {
    Struct_140abc130_node* unk00;  // 00
};
static_assert(sizeof(Struct_140abc130_node) == 0x8, "Struct_140abc130_node layout");
}
namespace {
// Struct_140abc2a0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abc2a0_cur {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140abc2a0_cur) == 0x10, "Struct_140abc2a0_cur layout");
}
namespace {
// Struct_140abc2a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abc2a0_a1 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x24];
    void* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_140abc2a0_a1) == 0x60, "Struct_140abc2a0_a1 layout");
}
namespace {
// Struct_140abc740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abc740_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x30];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
};
static_assert(sizeof(Struct_140abc740_a1) == 0x50, "Struct_140abc740_a1 layout");
}

// sub_140abbed0  name: hkFreeList::bestBlockSize  // src: FO4_PDB (hkFreeList::bestBlockSize, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140abbed0: computes offset pointer from base and size
// static
char* hkFreeList::bestBlockSize(void* a1__p, uint64_t a2) {
    SKD_FN(140abbed0);
    Struct_140abbed0_a1* a1 = (Struct_140abbed0_a1*)a1__p;
    if (a2 <= 0x10)
        return (char*)&a1->unk20;
    return (a2 + 0x10) + (char*)a1;
}

// sub_140abc130  name: hkFreeList::_calcNumFreeElements  // src: FO4_PDB (hkFreeList::_calcNumFreeElements, exact hash of the masked bytes, unique on both sides)
// sub_140abc130: counts free/available elements in a pool allocator
uint64_t hkFreeList::_calcNumFreeElements() {
    SKD_FN(140abc130);
    Struct_140abc190* a1 = (Struct_140abc190*)this;
    Struct_140abc130_node* node = (Struct_140abc130_node*)a1->unk00;
    u64 count = 0;
    while (node) {
        node = node->unk00;
        ++count;
    }

    count += (*(uint64_t*)((uintptr_t)a1 + 0x48) - *(uint64_t*)((uintptr_t)a1 + 0x40)) / a1->unk08;

    for (Struct_140abc130_blk* blk = (Struct_140abc130_blk*)a1->unk20; blk; blk = (Struct_140abc130_blk*)blk->unk00) {
        count += blk->unk18;
    }

    return count;
}

// sub_140abc2a0  name: hkFreeList::_calculateBlockAllocatedSize  // src: FO4_PDB (hkFreeList::_calculateBlockAllocatedSize, obj order: same position between paired neighbours, sim 0.95)
// sub_140abc2a0: sums sizes/results across a linked list via virtual calls (+0x48) on members +0x58 and +0x50
int64_t hkFreeList::_calculateBlockAllocatedSize(void* a2__p) {
    SKD_FN(140abc2a0);
    Struct_140abc2a0_cur* a2 = (Struct_140abc2a0_cur*)a2__p;
    s64 total = 0;  // src: GUESS (confidence: low) (read off the code: total -> s64)
    Struct_140abc2a0_cur* cur = a2;
    if (this->blockAllocator != nullptr) {
        if (a2) {
            do {
                hkMemoryAllocator* p58 = this->blockAllocator;
                total += ((int (*)(void*, void*, uint32_t))(*(hkMemoryAllocator_vtbl**)p58)->getAllocatedSize)(p58, cur, 0x20u);
                hkMemoryAllocator* p50 = this->elementAllocator;
                total += ((int (*)(void*, void*, uint32_t))(*(hkMemoryAllocator_vtbl**)p50)->getAllocatedSize)(p50, cur->unk08, *(unsigned int*)&this->blockSize);
                cur = (Struct_140abc2a0_cur*)cur->unk00;
            } while (cur);
            return total;
        }
    } else {
        if (a2) {
            do {
                hkMemoryAllocator* p50 = this->elementAllocator;
                total += ((int (*)(void*, void*, uint32_t))(*(hkMemoryAllocator_vtbl**)p50)->getAllocatedSize)(p50, cur, *(unsigned int*)&this->blockSize);
                cur = (Struct_140abc2a0_cur*)cur->unk00;
            } while (cur);
        }
    }
    return total;
}

// sub_140abc740  name: hkFreeList::_moveTopToFree  // src: FO4_PDB (hkFreeList::_moveTopToFree, exact hash of the masked bytes, unique on both sides)
// sub_140abc740: links free block range [this+0x40, this+0x48) into free list at [this+0x0]
uint64_t hkFreeList::_moveTopToFree() {
    SKD_FN(140abc740);
    Struct_140abc740_a1* a1 = (Struct_140abc740_a1*)this;
    uint64_t* cur = reinterpret_cast<uint64_t*>(a1->unk40);
    uint64_t* head = reinterpret_cast<uint64_t*>(a1->unk00);
    while (reinterpret_cast<uintptr_t>(cur) < a1->unk48) {
        *cur = reinterpret_cast<uintptr_t>(head);
        head = cur;
        cur = reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(cur) + a1->unk08);
    }
    a1->unk00 = reinterpret_cast<uintptr_t>(head);
    a1->unk48 = 0;
    a1->unk40 = 0;
    return 0;
}
