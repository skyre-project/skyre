// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity 8 when empty, reinserts old nodes via Brent-style chaining and free-cursor scan)
// Rehash/grow of an open-addressed, Brent-style chained hash table (24-byte nodes): doubles capacity
// (8 when empty), re-inserts every occupied old node.
#include "types/Struct_14073db30.h"
#include <intrin.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

namespace {
// Struct_14073de90_inlineNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073de90_inlineNodes {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14073de90_inlineNodes) == 0x18, "Struct_14073de90_inlineNodes layout");
}

namespace {
// Struct_14073de90_oldNodes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073de90_oldNodes {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073de90_oldNodes) == 0x18, "Struct_14073de90_oldNodes layout");
}

namespace {
// Struct_14073de90_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073de90_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073de90_candidate) == 0x18, "Struct_14073de90_candidate layout");
}

namespace {
// Struct_14073de90_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073de90_freeSlot {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073de90_freeSlot) == 0x18, "Struct_14073de90_freeSlot layout");
}

namespace {
// Struct_14073de90_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073de90_next {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073de90_next) == 0x18, "Struct_14073de90_next layout");
}

namespace {
// Struct_14073de90_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073de90_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073de90_prev) == 0x18, "Struct_14073de90_prev layout");
}

namespace {
// Struct_14073de90_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073de90_home {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14073de90_home) == 0x18, "Struct_14073de90_home layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570

extern "C" void sub_14073de90(Struct_14073db30* self /* src: GUESS (medium) */) {
    unsigned oldCount = self->capacity;  // src: GUESS (medium) (old capacity)
    Struct_14073de90_oldNodes* oldNodes = (Struct_14073de90_oldNodes*)*(char**)&self->entries;  // src: GUESS (medium) (old node array)
    unsigned newCap = 2u * oldCount;  // src: GUESS (medium) (doubled capacity)
    if (!oldCount) newCap = 8;  // empty table starts at 8 slots
    self->capacity = newCap;
    Struct_14073de90_inlineNodes* inlineNodes = (Struct_14073de90_inlineNodes*)&self->unk18;  // src: GUESS (medium) (inline node storage)
    self->freeCount = newCap;  // src: GUESS (low) (free count)
    *(char**)&self->entries = (char*)inlineNodes;
    self->freeIndex = newCap;  // src: GUESS (low) (free cursor)
    if (inlineNodes && newCap) {
        char* clearPtr = (char*)&inlineNodes->next;  // src: GUESS (medium) (next-link field)
        do {
            *(unsigned long long*)clearPtr = 0;
            clearPtr += 0x18;
        } while (--newCap);
    }
    if (oldNodes && oldCount) {
        do {
            --oldCount;
            if (oldNodes->next) {
                unsigned hash;  // src: GUESS (medium) (hash of old key)
                BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldNodes);
                char* newNodes = (char*)self->entries;  // src: GUESS (medium) (new node array)
                if (newNodes) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) (capacity - 1)
                    Struct_14073de90_home* home = (Struct_14073de90_home*)(newNodes + 0x18ull * (hash & mask));  // src: GUESS (medium) (home slot)
                    if (home->freeSlot) {
                        unsigned freeCount = self->freeCount;  // src: GUESS (low) (free count)
                        Struct_14073de90_freeSlot* freeSlot = 0;  // src: GUESS (medium) (free slot found by scan)
                        if (freeCount) {
                            unsigned freeCursor = self->freeIndex;  // src: GUESS (low) (scan cursor)
                            do {
                                freeCursor = (freeCursor - 1) & mask;
                                self->freeIndex = freeCursor;
                                Struct_14073de90_candidate* candidate = (Struct_14073de90_candidate*)(newNodes + 0x18ull * freeCursor);  // src: GUESS (low)
                                if (candidate->next) candidate = (Struct_14073de90_candidate*)freeSlot;
                                freeSlot = (Struct_14073de90_freeSlot*)candidate;
                            } while (!freeSlot);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium) (hash of occupant key)
                        BSCRC32_CRC_4Bytes(&homeHash, home->key);
                        char* mainPos = newNodes + 0x18ull * ((self->capacity - 1) & homeHash);  // src: GUESS (medium) (occupant's main slot)
                        if ((char*)home == mainPos) {
                            // occupant is in its main slot: chain the new node behind it
                            if (freeSlot) {
                                memcpy(freeSlot, oldNodes, 0x18);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->freeSlot = (char*)home->freeSlot;
                            home->freeSlot = freeSlot;
                        } else {
                            // occupant is misplaced: move it out and take its slot
                            Struct_14073de90_prev* prev = (Struct_14073de90_prev*)mainPos;  // src: GUESS (medium) (chain predecessor)
                            Struct_14073de90_next* next = (Struct_14073de90_next*)prev->next;  // src: GUESS (medium) (chain successor)
                            while ((char*)next != (char*)home) {
                                prev = (Struct_14073de90_prev*)next;
                                next = (Struct_14073de90_next*)next->next;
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
                        // home slot is empty: place the node directly
                        memcpy(home, oldNodes, 0x18);
                        *(unsigned long long*)&home->freeSlot = self->sentinel;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            ++oldNodes;
        } while (oldCount);
    }
}
