// name: GASStringManager::AllocateStringNodes  // src: SCALEFORM_SDK (declared in GFxASString.h; allocates 0x7F0 bytes and links 63 nodes into the free list)
// Pool refill: allocates a 0x7F0-byte block (63 nodes of 0x20 bytes after a 0x10-byte header) from
// the pool's allocator (a1+0x18, vfunc +0x48), links the block into the block list (a1+0x28) and
// threads every node onto the free list (a1+0x20). Retail walks 21 nodes per iteration.

namespace {
// Struct_NODE_blk_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NODE_blk_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
};
}

namespace {
// Struct_140d092a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d092a0_a1 {
    unsigned char _pad_0[0x18];
    void* heap;                        // 18  src: GUESS (medium)
    long long unk20;  // +20
    char* pages;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d092a0_a1) == 0x30, "Struct_140d092a0_a1 layout");
}

namespace {
// Struct_140d092a0_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d092a0_blk {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d092a0_blk) == 0x10, "Struct_140d092a0_blk layout");
}
#define NODE(k)                                                           {                                                                         long long* n = (long long*)&((Struct_NODE_blk_el*)blk)[(base + (k))].unk10[0];         n[0] = 0;                                                             n[1] = ((Struct_140d092a0_a1*)a1)->unk20;                                      *(long long**)&((Struct_140d092a0_a1*)a1)->unk20 = n;                                    }

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d092a0(char* a1) {
    void* alloc = ((Struct_140d092a0_a1*)a1)->heap;
    char* blk = ((char* (*)(void*, long long, long long, long long))
                     (*(void**)(*(char**)alloc + 0x48)))(alloc, 0x7F0, 0x800, 0);
    long long result = (long long)blk;
    if (blk) {
        unsigned groupEnd = 2;
        ((Struct_140d092a0_blk*)blk)->next = ((Struct_140d092a0_a1*)a1)->pages;
        *(char**)blk = a1;
        ((Struct_140d092a0_a1*)a1)->pages = blk;
        do {
            unsigned base = groupEnd - 2;
        NODE(0)
        NODE(1)
        NODE(2)
        NODE(3)
        NODE(4)
        NODE(5)
        NODE(6)
        NODE(7)
        NODE(8)
        NODE(9)
        NODE(10)
        NODE(11)
        NODE(12)
        NODE(13)
        NODE(14)
        NODE(15)
        NODE(16)
        NODE(17)
        NODE(18)
        NODE(19)
        NODE(20)
            groupEnd += 0x15;
            result = groupEnd - 2;
        } while ((unsigned)result < 0x3F);
    }
    return result;
}
