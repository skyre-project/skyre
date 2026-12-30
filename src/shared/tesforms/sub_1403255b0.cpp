// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reinserts occupied nodes with free-slot probing and Brent-style chaining)
// Rehash/grow of an open-addressed, Brent-style chained hash table (24-byte nodes): doubles capacity
// (8 when empty), re-inserts every occupied old node.
#include "types/Struct_140325110.h"
#include <intrin.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

namespace {
// Struct_1403255b0_inlineNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403255b0_inlineNodes {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403255b0_inlineNodes) == 0x18, "Struct_1403255b0_inlineNodes layout");
}

namespace {
// Struct_1403255b0_oldNodes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403255b0_oldNodes {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403255b0_oldNodes) == 0x18, "Struct_1403255b0_oldNodes layout");
}

namespace {
// Struct_1403255b0_freeSlot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403255b0_freeSlot_2 {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403255b0_freeSlot_2) == 0x18, "Struct_1403255b0_freeSlot_2 layout");
}

namespace {
// Struct_1403255b0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403255b0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403255b0_candidate) == 0x18, "Struct_1403255b0_candidate layout");
}

namespace {
// Struct_1403255b0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403255b0_next {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403255b0_next) == 0x18, "Struct_1403255b0_next layout");
}

namespace {
// Struct_1403255b0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403255b0_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403255b0_prev) == 0x18, "Struct_1403255b0_prev layout");
}

namespace {
struct Struct_1403255b0_freeSlot;
}

namespace {
// Struct_1403255b0_homeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403255b0_homeNode {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_1403255b0_freeSlot* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403255b0_homeNode) == 0x18, "Struct_1403255b0_homeNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570

extern "C" void sub_1403255b0(Struct_140325110* self /* src: GUESS (medium) */) {
    unsigned oldCap = self->tableCapacity;  // src: GUESS (medium)
    Struct_1403255b0_oldNodes* oldNodes = (Struct_1403255b0_oldNodes*)*(char**)&self->entries;  // src: GUESS (medium)
    unsigned newCap = 2u * oldCap;  // src: GUESS (medium)
    if (!oldCap) newCap = 8;
    self->tableCapacity = newCap;
    Struct_1403255b0_inlineNodes* inlineNodes = (Struct_1403255b0_inlineNodes*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = newCap;
    *(char**)&self->entries = (char*)inlineNodes;
    self->freeIndex = newCap;
    if (inlineNodes && newCap) {
        // zero the chain/link field of every new node
        char* clearPtr = (char*)&inlineNodes->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)clearPtr = 0;
            clearPtr += 0x18;
        } while (--newCap);
    }
    if (oldNodes && oldCap) {
        do {
            --oldCap;
            if (oldNodes->next) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldNodes);
                char* nodes = (char*)self->entries;  // src: GUESS (medium)
                if (nodes) {
                    unsigned mask = self->tableCapacity - 1;  // src: GUESS (medium)
                    Struct_1403255b0_homeNode* homeNode = (Struct_1403255b0_homeNode*)(nodes + 0x18ull * (hash & mask));  // src: GUESS (medium)
                    if (homeNode->freeSlot) {
                        unsigned freeCount = self->freeCount;  // src: GUESS (medium)
                        Struct_1403255b0_freeSlot_2* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            // probe downward from the last free-slot cursor for an empty node
                            unsigned probe = self->freeIndex;  // src: GUESS (medium)
                            do {
                                probe = (probe - 1) & mask;
                                self->freeIndex = probe;
                                Struct_1403255b0_candidate* candidate = (Struct_1403255b0_candidate*)(nodes + 0x18ull * probe);  // src: GUESS (medium)
                                if (candidate->next) candidate = (Struct_1403255b0_candidate*)freeSlot;
                                freeSlot = (Struct_1403255b0_freeSlot_2*)candidate;
                            } while (!freeSlot);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&homeHash, homeNode->key);
                        char* mainPos = nodes + 0x18ull * ((self->tableCapacity - 1) & homeHash);  // src: GUESS (medium)
                        if ((char*)homeNode == mainPos) {
                            if (freeSlot) {
                                memcpy(freeSlot, oldNodes, 0x18);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->freeSlot = (char*)homeNode->freeSlot;
                            *(char**)&homeNode->freeSlot = (char*)freeSlot;
                        } else {
                            // occupant is not in its main position: move it out, walk its chain to unlink it
                            Struct_1403255b0_prev* prev = (Struct_1403255b0_prev*)mainPos;  // src: GUESS (medium)
                            Struct_1403255b0_next* next = (Struct_1403255b0_next*)prev->next;  // src: GUESS (medium)
                            while ((char*)next != (char*)homeNode) {
                                prev = (Struct_1403255b0_prev*)next;
                                next = (Struct_1403255b0_next*)next->next;
                            }
                            if (freeSlot) {
                                memcpy(freeSlot, homeNode, 0x18);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = (char*)freeSlot;
                            memcpy(homeNode, oldNodes, 0x18);
                            *(unsigned long long*)&homeNode->freeSlot = self->unk10;
                        }
                    } else {
                        memcpy(homeNode, oldNodes, 0x18);
                        *(unsigned long long*)&homeNode->freeSlot = self->unk10;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            ++oldNodes;
        } while (oldCap);
    }
}
