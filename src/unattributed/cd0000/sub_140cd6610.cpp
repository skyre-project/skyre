// name: BucketHashTable::Rehash  // src: GUESS (confidence: medium) (doubles capacity, re-inserts occupied nodes)
// Rehash/grow of an open-addressed, Brent-style chained hash table (24-byte nodes): doubles capacity
// (8 when empty), re-inserts every occupied old node.
#include "types/Struct_140cd6440.h"
#include <intrin.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

namespace {
// Struct_140cd6610_inlineNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6610_inlineNodes {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6610_inlineNodes) == 0x18, "Struct_140cd6610_inlineNodes layout");
}

namespace {
// Struct_140cd6610_oldNodes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd6610_oldNodes {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6610_oldNodes) == 0x18, "Struct_140cd6610_oldNodes layout");
}

namespace {
// Struct_140cd6610_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6610_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6610_cand) == 0x18, "Struct_140cd6610_cand layout");
}

namespace {
// Struct_140cd6610_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6610_freeSlot {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6610_freeSlot) == 0x18, "Struct_140cd6610_freeSlot layout");
}

namespace {
// Struct_140cd6610_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6610_next {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6610_next) == 0x18, "Struct_140cd6610_next layout");
}

namespace {
// Struct_140cd6610_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6610_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6610_prev) == 0x18, "Struct_140cd6610_prev layout");
}

namespace {
// Struct_140cd6610_home: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd6610_home {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd6610_home) == 0x18, "Struct_140cd6610_home layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

extern "C" void sub_140cd6610(Struct_140cd6440* self /* src: GUESS (high) */) {
    unsigned oldCap = self->capacity;  // src: GUESS (high) (capacity before grow)
    Struct_140cd6610_oldNodes* oldNodes = (Struct_140cd6610_oldNodes*)*(char**)&self->entries;  // src: GUESS (high) (node array before grow)
    unsigned newCap = 2u * oldCap;  // src: GUESS (high) (doubled capacity)
    if (!oldCap) newCap = 8;  // empty table starts at 8 buckets
    self->capacity = newCap;
    Struct_140cd6610_inlineNodes* inlineNodes = (Struct_140cd6610_inlineNodes*)&self->unk18;  // src: GUESS (medium) (inline node storage)
    self->freeCount = newCap;
    *(char**)&self->entries = (char*)inlineNodes;
    self->freeIndex = newCap;
    if (inlineNodes && newCap) {
        char* slot = (char*)&inlineNodes->next;  // src: GUESS (medium) (next/occupancy field of node)
        do {
            *(unsigned long long*)slot = 0;  // clear each node's link to mark it empty
            slot += 0x18;
        } while (--newCap);
    }
    if (oldNodes && oldCap) {
        unsigned remaining = oldCap;  // src: GUESS (high) (count of old nodes left to move)
        do {
            --remaining;
            if (oldNodes->next) {
                unsigned hash;  // src: GUESS (medium) (hash of the node key)
                BSCRC32_CRC_8Bytes(&hash, *(unsigned long long*)oldNodes);
                char* nodes = (char*)self->entries;  // src: GUESS (high) (new node array)
                if (nodes) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) (bucket mask)
                    Struct_140cd6610_home* home = (Struct_140cd6610_home*)(nodes + 0x18ull * (hash & mask));  // src: GUESS (medium) (home bucket)
                    if (home->freeSlot) {
                        unsigned freeCount = self->freeCount;  // src: GUESS (medium) (free slots)
                        Struct_140cd6610_freeSlot* freeSlot = 0;  // src: GUESS (medium) (free node found by scanning down)
                        if (freeCount) {
                            unsigned freeCursor = self->freeIndex;  // src: GUESS (medium) (scan cursor)
                            do {
                                freeCursor = (freeCursor - 1) & mask;
                                self->freeIndex = freeCursor;
                                Struct_140cd6610_cand* cand = (Struct_140cd6610_cand*)(nodes + 0x18ull * freeCursor);  // src: GUESS (low) (candidate node)
                                if (cand->next) cand = (Struct_140cd6610_cand*)freeSlot;
                                freeSlot = (Struct_140cd6610_freeSlot*)cand;
                            } while (!freeSlot);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium) (hash of the colliding node)
                        BSCRC32_CRC_8Bytes(&homeHash, home->key);
                        char* mainPos = nodes + 0x18ull * ((self->capacity - 1) & homeHash);  // src: GUESS (medium) (that node's own home bucket)
                        if ((char*)home == mainPos) {
                            if (freeSlot) {
                                memcpy(freeSlot, oldNodes, 0x18);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->freeSlot = (char*)home->freeSlot;
                            home->freeSlot = freeSlot;
                        } else {
                            Struct_140cd6610_prev* prev = (Struct_140cd6610_prev*)mainPos;  // src: GUESS (medium) (chain walker, one step behind)
                            Struct_140cd6610_next* next = (Struct_140cd6610_next*)prev->next;  // src: GUESS (medium) (chain walker)
                            while ((char*)next != (char*)home) {
                                prev = (Struct_140cd6610_prev*)next;
                                next = (Struct_140cd6610_next*)next->next;
                            }
                            if (freeSlot) {
                                memcpy(freeSlot, home, 0x18);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = (char*)freeSlot;
                            memcpy(home, oldNodes, 0x18);
                            *(unsigned long long*)&home->freeSlot = self->sentinel;
                        }
                    } else {
                        memcpy(home, oldNodes, 0x18);
                        *(unsigned long long*)&home->freeSlot = self->sentinel;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            ++oldNodes;
        } while (remaining);
    }
}
