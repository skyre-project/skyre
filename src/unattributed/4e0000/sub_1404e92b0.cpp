// name: BSSmallBlockAllocator::Reset  // src: GUESS (confidence: medium) (walks block chain and pending list, releases each via sub_140ce3eb0, then resets pool head/tail fiel)
// sub_1404e92b0: pool reset/release - walk pending blocks, release nodes via sub_140ce3eb0, drain free list.
#include <windows.h>
namespace {
// Struct_1404e92b0_free: the fields this code uses; src: SHAPE (class not known)
struct Struct_1404e92b0_free {
    unsigned char _pad_0[0x10];
    unsigned long long lastChunk;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned long long unk20;  // 20
};
}

namespace {
// Struct_1404e92b0_pool: the fields this code uses; src: SHAPE (21 accesses, class not known)
struct Struct_1404e92b0_pool {
    unsigned char _pad_0[0x8];
    long long tailSlot;                    // 08  src: GUESS (low)
    long long lastChunk;                    // 10  src: GUESS (low)
    long long freeChunks;                    // 18  src: GUESS (low)
    long long unk20;                    // 20
    long long readCursor;                    // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1404e92b0_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e92b0_next {
    unsigned char _pad_0[0xC000];
    long long next;  // C000  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e92b0_next) == 0xC008, "Struct_1404e92b0_next layout");
}

namespace {
// Struct_1404e92b0_nextPending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e92b0_nextPending {
    unsigned char _pad_0[0xC000];
    long long nextPending;  // C000  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e92b0_nextPending) == 0xC008, "Struct_1404e92b0_nextPending layout");
}

extern "C" void Free_e3eb0(void* unused, void* p);  // 140ce3eb0

extern "C" void sub_1404e92b0(long long* pool /* src: GUESS (medium) */) {
    long long head;  // src: GUESS (medium) current block, read from pool[0]
    long long next;  // src: GUESS (medium) next block in the chain
    long long* blockEnd;  // src: GUESS (low) end of current block (+0xC000)
    long long nextBlock;  // src: GUESS (medium) link read from a block
    Struct_1404e92b0_nextPending* pending;  // src: GUESS (medium) block taken from pending list
    long long nextPending;  // src: GUESS (medium) link in pending list
    if (*((int*)pool + 0xC)) {
        do {
            ((Struct_1404e92b0_pool*)pool)->readCursor += 0x60;
            head = *pool;
            blockEnd = (long long*)(head + 0xC000);
            if ((unsigned long long)((Struct_1404e92b0_pool*)pool)->readCursor < (unsigned long long)blockEnd) {
                next = *pool;
            } else {
                next = *blockEnd;
                if (head == ((Struct_1404e92b0_pool*)pool)->lastChunk) {
                    ((Struct_1404e92b0_pool*)pool)->unk20 = 0;
                    ((Struct_1404e92b0_pool*)pool)->readCursor = 0;
                    ((Struct_1404e92b0_pool*)pool)->tailSlot = (long long)pool;
                    ((Struct_1404e92b0_pool*)pool)->lastChunk = 0;
                } else {
                    ((Struct_1404e92b0_pool*)pool)->readCursor = next;
                }
                Free_e3eb0(pool, (void*)head);
                *pool = next;
            }
        } while ((*((int*)pool + 0xC))-- != 1);
    } else {
        next = *pool;
    }
    if (next) {
        do {
            nextBlock = ((Struct_1404e92b0_next*)next)->next;
            if (next == ((Struct_1404e92b0_pool*)pool)->lastChunk) {
                ((Struct_1404e92b0_free*)pool)->unk20 = 0;
                ((Struct_1404e92b0_pool*)pool)->readCursor = 0;
                ((Struct_1404e92b0_pool*)pool)->tailSlot = (long long)pool;
                ((Struct_1404e92b0_free*)pool)->lastChunk = 0;
            } else {
                ((Struct_1404e92b0_pool*)pool)->readCursor = nextBlock;
            }
            Free_e3eb0(pool, (void*)next);
            *pool = nextBlock;
            next = nextBlock;
        } while (nextBlock);
    }
    ((Struct_1404e92b0_pool*)pool)->tailSlot = (long long)pool;
    ((Struct_1404e92b0_pool*)pool)->lastChunk = 0;
    ((Struct_1404e92b0_pool*)pool)->unk20 = 0;
    ((Struct_1404e92b0_pool*)pool)->readCursor = 0;
    // drain the pending list, releasing each block
    if (((Struct_1404e92b0_pool*)pool)->freeChunks) {
        do {
            pending = (Struct_1404e92b0_nextPending*)((Struct_1404e92b0_pool*)pool)->freeChunks;
            nextPending = pending->nextPending;
            Free_e3eb0(pool, pending);
            ((Struct_1404e92b0_pool*)pool)->freeChunks = nextPending;
        } while (nextPending);
    }
}
