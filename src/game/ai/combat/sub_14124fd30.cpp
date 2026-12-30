// name: BSNavmeshObstacleCutter::CreateEdge  // src: LE_MAP (matched by reading the code, confidence: high: allocates an edge node from two vertices and an edge type)
#include "skd_ints.h"

namespace {
// Struct_14124fd30_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124fd30_chunk {
    unsigned char _pad_0[0x5000];
    unsigned char nextChunk[0x8];  // 5000  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14124fd30_chunk) == 0x5008, "Struct_14124fd30_chunk layout");
}

namespace {
// Struct_14124fd30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124fd30_node {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124fd30_node) == 0x58, "Struct_14124fd30_node layout");
}

namespace {
// Struct_14124fd30_newChunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124fd30_newChunk {
    unsigned char _pad_0[0x5000];
    char* freeChunks;  // 5000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124fd30_newChunk) == 0x5008, "Struct_14124fd30_newChunk layout");
}
// sub_14124fd30: allocate and initialise a 0x50-byte node from a chunked pool (chunks of 0x5000 bytes + next link),
// recycling chunks from a free list; returns the new node.
extern "C" char* AllocateFromScrapHeap(void* pool /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */);  // 140ce3f70

namespace {
struct Pool {
    void* pad0;
    void* pad8;
    char** tailLink;                    // +0x10: where the next chunk pointer is stored
    char* curChunk;                     // +0x18
    char* freeChunks;                   // +0x20
    char* cursor;                       // +0x28
    char* firstChunk;                   // +0x30
    int count;                          // +0x38
};

struct Node {
    long long a, b;                     // +0x00,+0x08
    long long link;                     // +0x10
    int c;                              // +0x18
    int d;                              // +0x1c
    short e;                            // +0x20
    char pad22[6];
    long long f;                        // +0x28
    long long g;                        // +0x30
    short h;                            // +0x38
    char pad3a[6];
    int i;  // +0x40
    char pad44[4];
    short j;                            // +0x48
    char k;                             // +0x4a
    char pad4b[5];
};

__forceinline void InitNode(volatile Node* n, long long first /* src: GUESS (low) */, long long second /* src: GUESS (low) */, int tag /* src: GUESS (low) */) {
    n->f = 0;
    n->a = first;
    n->b = second;
    n->link = -1;
    n->c = tag;
    n->d = 0xFFFF;
    n->e = 0;
    n->g = 0;
    n->h = (short)0xFFFF;
    n->i = -1;
    n->j = (short)0xFFFF;
    n->k = 0;
}
}

extern "C" char* sub_14124fd30(Pool** poolRef /* src: GUESS (medium) */, s64 first /* src: GUESS (low) */, s64 second /* src: GUESS (low) */, int tag /* src: GUESS (low) */) {
    // retail builds a throw-away Node on the stack first (kept alive by its EH scope)
    Node scratch;  // src: GUESS (medium)
    InitNode(&scratch, first, second, tag);
    Pool* pool = *poolRef;  // src: GUESS (medium)
    Struct_14124fd30_chunk* chunk = (Struct_14124fd30_chunk*)pool->curChunk;  // src: GUESS (high)
    Struct_14124fd30_node* node = (Struct_14124fd30_node*)pool->cursor;  // src: GUESS (medium)
    if (!chunk || (char*)node == (char*)&chunk->nextChunk) {
        Struct_14124fd30_newChunk* newChunk = (Struct_14124fd30_newChunk*)pool->freeChunks;  // src: GUESS (high)
        if (newChunk)
            pool->freeChunks = newChunk->freeChunks;
        else
            newChunk = (Struct_14124fd30_newChunk*)AllocateFromScrapHeap(pool, 0x5008);
        newChunk->freeChunks = 0;
        *pool->tailLink = (char*)newChunk;
        pool->tailLink = &newChunk->freeChunks;
        pool->curChunk = (char*)newChunk;
        pool->cursor = (char*)newChunk;
        if (!pool->firstChunk)
            pool->firstChunk = (char*)newChunk;
        node = (Struct_14124fd30_node*)newChunk;
    }
    pool->cursor = (char*)&node->unk50;
    ++pool->count;
    InitNode((Node*)node, first, second, tag);
    return (char*)node;  // src: GUESS (low)
}
