// NiFixedAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFixedAllocator.h
#include "types/NiFixedAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140eb0570_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb0570_head {
    unsigned char _pad_0[0x9];
    unsigned char freeBlockCount;  // 09  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb0570_head) == 0xA, "Struct_140eb0570_head layout");
}
namespace {
// Struct_140eb0570_outByte: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb0570_outByte {
    unsigned char nextFreeIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140eb0570_outByte) == 0x8, "Struct_140eb0570_outByte layout");
}
namespace {
// Struct_140eb0570_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb0570_cur {
    unsigned long long chunkStart;           // 00  src: GUESS (medium)
    unsigned char firstFreeIndex;                // 08  src: GUESS (medium)
    unsigned char freeBlockCount;                // 09  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140eb0570_cur) == 0x10, "Struct_140eb0570_cur layout");
}
namespace {
}
extern "C" void sub_140eacd60(void* a);
namespace {
}

// sub_140eb0570  name: NiFixedAllocator::DoDeallocate  // src: LE_MAP (?DoDeallocate@NiFixedAllocator@@AAEXPAX@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
long long NiFixedAllocator::DoDeallocate(void* p__p) {
    SKD_FN(140eb0570);
    NiFixedAllocator* ring /* src: GUESS (low) */ = this;
    Struct_140eb0570_outByte* p /* name src: FO4_PDB */ = (Struct_140eb0570_outByte*)p__p;
    Struct_140eb0570_cur* cur = (Struct_140eb0570_cur*)ring->deallocChunk;  // src: GUESS (medium)
    unsigned long long divisor = ring->stBlockSize;  // src: GUESS (low)
    p->nextFreeIndex = cur->firstFreeIndex;
    unsigned long long delta = (unsigned long long)p - cur->chunkStart;  // src: GUESS (low)
    ++cur->freeBlockCount;
    cur->firstFreeIndex = delta / divisor;
    Struct_140eb0570_head* head = (Struct_140eb0570_head*)ring->deallocChunk;  // src: GUESS (medium)
    long long ret = ring->numBlocks;  // src: GUESS (medium)
    if (head->freeBlockCount == (unsigned char)ret) {
        char* spare = (char*)ring->emptyChunk;  // src: GUESS (medium)
        if (spare) {
            // last node in the ring, swapped with the spare slot before unlinking
            char* last = (char*)ring->chunks - 0x10 + 0x10 * ring->stNumChunks;  // src: GUESS (medium)
            if (last == (char*)head) {
                ring->deallocChunk = spare;
            } else if (last != spare) {
                __m128i t = *(__m128i*)spare;  // src: GUESS (low) (swap temporary)
                *(__m128i*)spare = *(__m128i*)last;
                *(__m128i*)last = t;
            }
            sub_140eacd60(*(char**)last);
            head = (Struct_140eb0570_head*)ring->deallocChunk;
            --ring->stNumChunks;
            ring->allocChunk = head;
        }
        ring->emptyChunk = head;
    }
    return ret;  // src: GUESS (low)
}

// sub_140eb06b0  name: NiFixedAllocator::NiFixedAllocator  // src: FO4_PDB (order: between 140eb0610 and 140eb0ed0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 61, here 60)
// sub_140eb06b0: zero-init object header fields, InitializeCriticalSection(this+0x80), return this
void* NiFixedAllocator::Construct_140eb06b0() {
    SKD_FN(140eb06b0);
    NiFixedAllocator* self /* src: GUESS (medium) */ = this;
    NiFixedAllocator* base = self;  // src: GUESS (medium)
    base->stBlockSize = 0;
    base->numBlocks = 0;
    base->chunks = 0;
    base->stNumChunks = 0;
    base->stMaxNumChunks = 0;
    base->allocChunk = 0;
    base->deallocChunk = 0;
    base->emptyChunk = 0;
    // Critical section lives at +0x80, initialised in place
    InitializeCriticalSection((LPCRITICAL_SECTION)&base->criticalSection);
    return self;  // src: GUESS (low)
}
