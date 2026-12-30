#include "types/Struct_14021eab0.h"
namespace {
// Struct_14123dd40_free: the fields this code uses; src: SHAPE (class not known)
struct Struct_14123dd40_free {
    unsigned char _pad_0[0x10];
    unsigned long long lastChunk;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned long long unk20;  // 20
};
}
// name: BSTObjectArena<AStarNode<BSPathSmootherPOVNode,BSPathSmootherPOVLink>,BSTObjectArenaHeapAlloc,512>::~BSTObjectArena<AStarNode<BSPathSmootherPOVNode,BSPathSmootherPOVLink>,BSTObjectArenaHeapAlloc,512>  // src: FO4_PDB (??1?$BSTObjectArena@V?$AStarNode@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@@@UBSTObjectArenaHeapAlloc@@$0CAA@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 14.5, 7.9 above the next one)

namespace {
// Struct_14123dd40_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123dd40_cursor {
    unsigned char _pad_0[0x13000];
    long long next;  // 13000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123dd40_cursor) == 0x13008, "Struct_14123dd40_cursor layout");
}

namespace {
// Struct_14123dd40_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123dd40_chunk {
    unsigned char _pad_0[0x13000];
    long long next;  // 13000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123dd40_chunk) == 0x13008, "Struct_14123dd40_chunk layout");
}

namespace {
// Struct_14123dd40_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123dd40_pool {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14123dd40_pool) == 0x38, "Struct_14123dd40_pool layout");
}
extern "C" void Free_e3eb0(void* unused, void* p);  // 140ce3eb0

// Frees every node in the list headed at self; nodes are 0x98 bytes apart and the next pointer sits at +0x13000.
extern "C" void sub_14123dd40(long long* pool /* src: GUESS (medium) */) {
    long long head;  // src: GUESS (medium)
    long long cursor;  // src: GUESS (medium)
    long long nextChunk;  // src: GUESS (medium)
    Struct_14123dd40_chunk* chunk;  // src: GUESS (medium)
    long long chunkNext;  // src: GUESS (medium)
    if (*((int*)pool + 0xC)) {
        do {
            *(long long*)&((Struct_14021eab0*)pool)->readCursor += 0x98;
            head = pool[0];
            long long* chunkEnd = (long long*)(head + 0x13000);  // src: GUESS (medium)
            if ((unsigned long long)*(long long*)&((Struct_14021eab0*)pool)->readCursor < (unsigned long long)chunkEnd) {
                cursor = head;
            } else {
                cursor = *(long long*)chunkEnd;
                if (head == *(long long*)&((Struct_14021eab0*)pool)->tailBlock) {
                    *(long long*)&((Struct_14021eab0*)pool)->unk20 = 0;
                    *(long long*)&((Struct_14021eab0*)pool)->readCursor = 0;
                    *(long long*)&((Struct_14021eab0*)pool)->tailLink = (long long)pool;
                    *(long long*)&((Struct_14021eab0*)pool)->tailBlock = 0;
                } else {
                    *(long long*)&((Struct_14021eab0*)pool)->readCursor = cursor;
                }
                Free_e3eb0(pool, (void*)head);
                pool[0] = cursor;
            }
        } while ((*((int*)pool + 0xC))-- != 1);
    } else {
        cursor = pool[0];
    }
    if (cursor) {
        do {
            nextChunk = ((Struct_14123dd40_cursor*)cursor)->next;
            if (cursor == *(long long*)&((Struct_14021eab0*)pool)->tailBlock) {
                ((Struct_14123dd40_free*)pool)->unk20 = 0;
                *(long long*)&((Struct_14021eab0*)pool)->readCursor = 0;
                *(long long*)&((Struct_14021eab0*)pool)->tailLink = (long long)pool;
                ((Struct_14123dd40_free*)pool)->lastChunk = 0;
            } else {
                *(long long*)&((Struct_14021eab0*)pool)->readCursor = nextChunk;
            }
            Free_e3eb0(pool, (void*)cursor);
            pool[0] = nextChunk;
            cursor = nextChunk;
        } while (nextChunk);
    }
    *(long long*)&((Struct_14021eab0*)pool)->tailLink = (long long)pool;
    *(long long*)&((Struct_14021eab0*)pool)->tailBlock = 0;
    *(long long*)&((Struct_14021eab0*)pool)->unk20 = 0;
    *(long long*)&((Struct_14021eab0*)pool)->readCursor = 0;
    if (*(long long*)&((Struct_14021eab0*)pool)->freeBlocks) {
        do {
            chunk = (Struct_14123dd40_chunk*)*(long long*)&((Struct_14021eab0*)pool)->freeBlocks;
            chunkNext = chunk->next;
            Free_e3eb0(pool, chunk);
            *(long long*)&((Struct_14021eab0*)pool)->freeBlocks = chunkNext;
        } while (chunkNext);
    }
}
