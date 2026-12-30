// ScrapHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScrapHeap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ScrapHeap.cpp.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cdf660_p: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdf660_p {
    unsigned char _pad_0[0x18];
    unsigned long long nextSameSize;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_140cdf660_node {
    unsigned char _pad_0[0x28];
    unsigned long long left;           // 28  src: GUESS (medium)
    unsigned long long right;           // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_n: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdf660_n {
    unsigned char _pad_0[0x18];
    unsigned long long nextSameSize;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_c: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140cdf660_c {
    unsigned char _pad_0[0x30];
    unsigned long long right;           // 30  src: GUESS (medium)
    unsigned long long parentAndColor;           // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_par: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140cdf660_par {
    unsigned char _pad_0[0x28];
    unsigned long long left;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned long long parentAndColor;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_nxt: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdf660_nxt {
    unsigned char _pad_0[0x28];
    unsigned long long left;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_140cdf660: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdf660_140cdf660 {
    unsigned char _pad_0[0x28];
    unsigned long long left;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_found: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdf660_found {
    unsigned char _pad_0[0x8];
    unsigned long long prevBlock;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_tail: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdf660_tail {
    unsigned char _pad_0[0x8];
    unsigned long long prevBlock;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cdf660_nb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdf660_nb {
    unsigned char _pad_0[0x8];
    void* prevBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdf660_nb) == 0x10, "Struct_140cdf660_nb layout");
}
typedef unsigned long long u64;
typedef long long i64;
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, u64, unsigned long, unsigned long);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned Return0x4000000_3bce0(void);  // 14063bce0
extern "C" void ScrapHeap_RemoveFreeBlock(void* heap, u64* blk);  // 140ce0040
extern "C" unsigned MemoryManager_ProcessMemoryProblem(void* a, void* b, unsigned c, void* d);  // 140cdde40
#define SZMASK 0x3fffffffffffffffULL
extern "C" void RBTree_EraseNode(void*);
// 140ce04e0
namespace {
const unsigned long long kInTree = 0x4000000000000000ull;
struct Block {
    unsigned long long size;  // +0x00 (bit 62 = tree node)
    void* pad8;
    Block* prev;                        // +0x10
    Block* next;                        // +0x18
    Block** root;                       // +0x20
    Block* left;                        // +0x28
    Block* right;                       // +0x30
    unsigned long long pc;              // +0x38 parent | colour bit
};
struct Heap {
    void* pad0;
    Block* bins[6];                     // +0x08
    Block* root;                        // +0x38
    char pad40[0x3c];
    int freeBlocks;                     // +0x7c
    int smallBlocks;                    // +0x80
};
__forceinline void setParent(Block* c, Block* p) {
    c->pc &= 1;
    c->pc |= (unsigned long long)p;
}
}

// sub_140cdf660  name: ScrapHeap::Allocate  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cdf660 -- boundary-tag heap Allocate (MemoryHeap::Allocate(size, align)).
//   Heap : +0x38 size-ordered free tree root, +0x40 last block, +0x50 heap hi, +0x58 commit end,
//          +0x70 bytes used, +0x80 small-bin enable, +0x84 live count, +0x88 reentrancy depth,
//          +0x08.. small-bin ring heads (6 bins, bin k holds user sizes up to (k+1)*8)
//   Block header (16 bytes, user data follows): [0] size|flags (mask 0x3fff.., bit63 = in use,
//          bit62 = pad flag), [1] physically-previous block.  Free blocks reuse the user area:
//          [3] next in same-size ring, [5] tree child (smaller), [6] tree child (larger),
//          [7] tree parent | colour bit.
//   Search order: small bins -> the last block -> best-fit in the size tree (walking in-order
//   successors until an alignment-compatible block is found) -> commit more pages after the last
//   block via VirtualAlloc.  If nothing fits, run the heap grow/reclaim hook (sub_140cdde40) once.
//   The chosen block is split: a leading remainder (when alignment moves the user pointer) and a
//   trailing remainder (when > 0x20 bytes left) go back to the free structure.
unsigned long long* ScrapHeap::Allocate(size_t size /* src: GUESS (medium) */, unsigned long long align /* src: GUESS (medium) */) {
    SKD_FN(140cdf660);
    if (size >= (u64)Return0x4000000_3bce0())
        return 0;

    u64* found = 0;  // chosen free block  // src: GUESS (high)
    u64* pos = 0;  // chosen user pointer inside it  // src: GUESS (high)
    char hooked = 0;  // reclaim-hook flag  // src: GUESS (medium)
    u64 a = align > 8 ? align : 8;  // src: GUESS (medium)
    u64 al = (a + 7) & ~7ULL;  // alignment, rounded  // src: GUESS (medium)
    u64 minPayload = size > 0x10 ? size : 0x10;  // src: GUESS (medium)
    u64 szr = (minPayload + 7) & ~7ULL;  // block payload size wanted  // src: GUESS (high)
    unsigned hookArg = 0;  // hook argument  // src: GUESS (low)

    for (;;) {
        // ---- 1. small bins ----
        if ((int)this->freeSmallBlocks != 0) {
            unsigned k = (unsigned)((minPayload + 7) >> 3) - 1;  // src: GUESS (medium)
            if (k < 6) {
                i64* bin = (i64*)(&((unsigned long long*)this)[((u64)k + 1)]);  // src: GUESS (medium)
                do {
                    if (found) goto take_unlink;
                    u64* ring = (u64*)*bin;  // src: GUESS (medium)
                    u64* p = ring;  // src: GUESS (medium)
                    if (ring) {
                        do {
                            found = p;
                            u64* cpos = p + 2;  // src: GUESS (low)
                            if (((al - 1) & (u64)(p + 2)) != 0) {
                                p = (u64*)((Struct_140cdf660_p*)p)->nextSameSize;
                                found = 0;  // none yet
                                cpos = pos;
                            }
                            pos = cpos;
                        } while (found == 0 && p != ring);
                    }
                    ++k;
                    ++bin;
                } while (k < 6);
            }
        }

        u64 lastHdr;  // src: GUESS (medium)
        u64* last;  // src: GUESS (high)
        if (found == 0) {
            // ---- 2. the last block ----
            last = (u64*)this->lastBlock;
            lastHdr = *last;
            if ((i64)lastHdr >= 0) {
                u64* alignedPos = (u64*)(((u64)last + al + 0xf) & ~(al - 1));  // src: GUESS (low)
                if (alignedPos != last + 2)
                    alignedPos = (u64*)(((u64)last + al + 0x2f) & ~(al - 1));
                if ((i64)alignedPos + szr <= (i64)last + (i64)(lastHdr & SZMASK) + 0x10 &&
                    (pos = alignedPos, found = last, last != 0))
                    goto take_unlink;
            }

            // ---- 3. best fit in the size tree ----
            u64* node = (u64*)this->freeList;  // src: GUESS (medium)
            if (node != 0) {
                u64 best = 0xffffffffffffffffULL;  // src: GUESS (medium)
                u64* c = 0;  // src: GUESS (medium)
                do {
                    if (best == szr) break;
                    u64 s = *node & SZMASK;  // src: GUESS (low)
                    if (s < szr) {
                        node = (u64*)((Struct_140cdf660_node*)node)->right;
                    } else {
                        if (s < best) {
                            best = s;
                            c = node;
                        }
                        if (szr < s)
                            node = (u64*)((Struct_140cdf660_node*)node)->left;
                        else if (s < szr)
                            node = (u64*)((Struct_140cdf660_node*)node)->right;
                    }
                } while (node != 0);

                if (c != 0) {
                    do {
                        if (found) goto take_unlink;
                        u64 bestWaste = 0xffffffffULL;  // src: GUESS (medium)
                        u64* n = c;  // src: GUESS (medium)
                        do {
                            u64* d = n + 2;  // src: GUESS (low)
                            u64* pp = (u64*)(((al - 1) + (u64)d) & ~(al - 1));  // src: GUESS (low)
                            if (pp != d)
                                pp = (u64*)((al + 0x1f + (u64)d) & ~(al - 1));
                            if ((i64)pp + szr <= (i64)((*n & SZMASK) + 0x10 + (u64)n)) {
                                u64 waste = (u64)pp + (((unsigned)(*n >> 0x3e)) & 1) - (u64)n - 0x10;  // src: GUESS (low)
                                if (waste < bestWaste) {
                                    bestWaste = waste;
                                    pos = pp;
                                    found = n;
                                }
                            }
                            n = (u64*)((Struct_140cdf660_n*)n)->nextSameSize;
                        } while (n != c);
                        lastHdr = *last;

                        // in-order successor of c in the tree
                        u64* nxt = 0;  // src: GUESS (medium)
                        if (c != 0) {
                            nxt = (u64*)((Struct_140cdf660_c*)c)->right;
                            if (nxt == 0) {
                                u64* par = (u64*)(((Struct_140cdf660_c*)c)->parentAndColor & 0xfffffffffffffffeULL);  // src: GUESS (medium)
                                u64* cur = c;  // src: GUESS (medium)
                                while (par != 0 && nxt == 0) {
                                    if ((u64*)((Struct_140cdf660_par*)par)->left == cur) {
                                        nxt = par;
                                    } else {
                                        cur = par;
                                        par = (u64*)(((Struct_140cdf660_par*)par)->parentAndColor & 0xfffffffffffffffeULL);
                                    }
                                }
                            } else {
                                for (u64* l = (u64*)((Struct_140cdf660_nxt*)nxt)->left; l != 0; l = (u64*)((Struct_140cdf660_140cdf660*)l)->left)  // src: GUESS (medium)
                                    nxt = l;
                            }
                        }
                        c = nxt;
                    } while (c != 0);
                    if (found) goto take_unlink;
                }
            }

            // ---- 4. commit more pages after the last block ----
            u64* lp = last + 2;  // src: GUESS (medium)
            u64 mask = ~(al - 1);  // src: GUESS (medium)
            if ((i64)lastHdr < 0) {
                // last block is in use: a new free block follows it
                i64 lend = (i64)lp + (i64)(*last & SZMASK);  // src: GUESS (medium)
                u64* np = (u64*)((al + 0xf + (u64)lend) & mask);  // src: GUESS (low)
                if ((u64)((i64)np + (-1 - lend)) < 0x2f)
                    np = (u64*)((al + 0x2f + (u64)lend) & mask);
                u64 newEnd = (szr + 0xffff + (u64)np) & 0xffffffffffff0000ULL;  // src: GUESS (medium)
                if (newEnd <= (u64)this->endAddress &&
                    VirtualAlloc(this->commitEnd, newEnd - (u64)this->commitEnd, 0x1000, 4) != 0) {
                    u64* lb = (u64*)this->lastBlock;  // src: GUESS (medium)
                    found = (u64*)((u64)lb + (*lb & SZMASK) + 0x10);
                    *found = (newEnd - (u64)found) - 0x10;
                    ((Struct_140cdf660_found*)found)->prevBlock = (u64)this->lastBlock;
                    this->lastBlock = found;
                    *(u64*)&this->commitEnd = newEnd;
                    pos = np;
                    goto take;
                }
            } else {
                // last block is free: grow it in place
                u64* np = (u64*)(((al - 1) + (u64)lp) & mask);  // src: GUESS (medium)
                if (np != lp)
                    np = (u64*)((align + 0x1f + (u64)lp) & (0 - align));
                u64 newEnd = (szr + 0xffff + (u64)np) & 0xffffffffffff0000ULL;  // src: GUESS (medium)
                if (newEnd <= (u64)this->endAddress &&
                    VirtualAlloc(this->commitEnd, newEnd - (u64)this->commitEnd, 0x1000, 4) != 0) {
                    found = (u64*)this->lastBlock;
                    ScrapHeap_RemoveFreeBlock(this, found);
                    *found = (newEnd - (u64)found) - 0x10;
                    *(u64*)&this->commitEnd = newEnd;
                    pos = np;
                    goto take;
                }
            }
        } else {
        take_unlink:
            ScrapHeap_RemoveFreeBlock(this, found);
        take:
            if (found != 0) {
                u64* hdr = pos - 2;  // block header of the user pointer  // src: GUESS (high)
                u64 sz = *found & SZMASK;  // src: GUESS (medium)
                if (hdr != found) {
                    // leading remainder stays free
                    pos[-1] = (u64)found;
                    sz = (sz - (u64)pos) + 0x10 + (u64)found;
                    *hdr = sz;
                    *found = (u64)hdr + (u64)(-0x10 - (i64)found);
                    this->InsertFreeBlock(found);
                    if (found == (u64*)this->lastBlock) {
                        this->lastBlock = hdr;
                    } else {
                        i64 nb;  // src: GUESS (low)
                        if (hdr == (u64*)this->lastBlock)
                            nb = 0;
                        else
                            nb = (*hdr & SZMASK) + (u64)pos;
                        ((Struct_140cdf660_nb*)nb)->prevBlock = hdr;
                    }
                }
                if (sz - szr > 0x20) {
                    // trailing remainder
                    u64* tail = (u64*)(szr + (u64)pos);  // src: GUESS (medium)
                    ((Struct_140cdf660_tail*)tail)->prevBlock = (u64)hdr;
                    *tail = (sz - szr) - 0x10;
                    this->InsertFreeBlock(tail);
                    sz = szr;
                    if (hdr == (u64*)this->lastBlock) {
                        this->lastBlock = tail;
                    } else {
                        i64* nbp;  // src: GUESS (low)
                        if (tail == (u64*)this->lastBlock)
                            nbp = (i64*)8;
                        else
                            nbp = (i64*)((*tail & SZMASK) + 0x18 + (u64)tail);
                        *nbp = (i64)tail;
                    }
                }
                *hdr = sz | 0x8000000000000000ULL;
                *(i64*)&this->totalAllocated += (i64)sz;
                *(int*)&this->totalAllocatedBlocks += 1;
                return pos;
            }
        }

        // ---- nothing fit: run the reclaim hook once ----
        *(int*)&this->pmpBarrier += 1;
        if ((int)this->pmpBarrier == 1) {
            hooked = 0;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            hookArg = MemoryManager_ProcessMemoryProblem(&MemoryManager_Instance_cbuffer, 0, hookArg, &hooked);
            *(int*)&this->pmpBarrier += -1;
            hooked = 1;
        } else if (hooked == 0) {
            return 0;
        }
    }
}

// sub_140cdff10  name: ScrapHeap::GetSuccessor  // src: FO4_PDB (ScrapHeap::GetSuccessor, exact hash of the masked bytes, unique on both sides)
// sub_140cdff10 -- MemoryHeap: physically next block after `blk` (header 16B, size mask 0x3fff...), or null
// when `blk` is the heap's last block (+0x40).
char* ScrapHeap::GetSuccessor(u64* blk /* src: GUESS (high) */) {
    SKD_FN(140cdff10);
    if (blk == (u64*)this->lastBlock)
        return 0;
    return (char*)blk + (*blk & 0x3fffffffffffffffULL) + 0x10;
}

// sub_140ce0040  name: ScrapHeap::RemoveFreeBlock  // src: FO4_PDB (ScrapHeap::RemoveFreeBlock, grow rv6 G1)
// sub_140ce0040 -- heap free-block unlink: small blocks (<= 6 granules) leave their
// circular size-bin list (+8 + idx*8); large blocks leave their same-size ring, and a
// ring head that is a tree node (bit 62) hands its red-black tree position (colour,
// parent, children, root back-pointer) to the next ring member, or is removed from the
// tree (sub_140ce04e0) when alone.
void ScrapHeap::RemoveFreeBlock(void* b__p) {
    SKD_FN(140ce0040);
    Heap* h = (Heap*)this;
    Block* b = (Block*)b__p;
    Block* next = b->next;
    unsigned idx = (unsigned)((b->size + 7) >> 3) - 1;
    if (idx < 6) {
        if (next == b) {
            h->bins[idx] = nullptr;
            --h->smallBlocks;
            --h->freeBlocks;
            return;
        }
        if (h->bins[idx] == b) h->bins[idx] = next;
        next->prev = b->prev;
        b->prev->next = next;
        --h->smallBlocks;
        --h->freeBlocks;
        return;
    }
    if (b->size & kInTree) {
        if (next != b) {
            Block** rootp = &h->root;
            next->pc = (b->pc & 1) ? (next->pc | 1) : (next->pc & ~1ull);
            Block* parent = (Block*)(b->pc & ~1ull);
            next->pc = (next->pc & 1) | (unsigned long long)parent;
            if (!parent)
                *rootp = next;
            else if (parent->left == b)
                parent->left = next;
            else
                parent->right = next;
            next->left = b->left;
            if (next->left) setParent(next->left, next);
            next->right = b->right;
            if (next->right) setParent(next->right, next);
            next->size |= kInTree;
            next->root = rootp;
            next->prev = b->prev;
            b->prev->next = next;
        } else {
            RBTree_EraseNode(b);
        }
        b->size &= ~kInTree;
        --h->freeBlocks;
    } else {
        next->prev = b->prev;
        b->prev->next = b->next;
        --h->freeBlocks;
    }
}
