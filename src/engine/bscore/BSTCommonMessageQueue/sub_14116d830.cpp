// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new node array, re-inserts old nodes, frees old array)
// Grow/rehash of a Brent-style chained hash table with 32-byte nodes (cap +4, free +8, cursor +0xC, sentinel +0x10,
// node array +0x20): allocates 0x20*newcap bytes from the pool, re-inserts every occupied old node, frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

namespace {
// Struct_14116d830_newNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116d830_newNodes {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14116d830_newNodes) == 0x20, "Struct_14116d830_newNodes layout");
}

namespace {
// Struct_14116d830_oldNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116d830_oldNode {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14116d830_oldNode) == 0x20, "Struct_14116d830_oldNode layout");
}

namespace {
// Struct_14116d830_freeNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116d830_freeNode_2 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14116d830_freeNode_2) == 0x20, "Struct_14116d830_freeNode_2 layout");
}

namespace {
// Struct_14116d830_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116d830_cand {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14116d830_cand) == 0x20, "Struct_14116d830_cand layout");
}

namespace {
// Struct_14116d830_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116d830_next {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14116d830_next) == 0x20, "Struct_14116d830_next layout");
}

namespace {
// Struct_14116d830_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116d830_prev {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14116d830_prev) == 0x20, "Struct_14116d830_prev layout");
}

namespace {
struct Struct_14116d830_freeNode;
}

namespace {
// Struct_14116d830_homeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116d830_homeNode {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    Struct_14116d830_freeNode* unk18;  // 18
};
static_assert(sizeof(Struct_14116d830_homeNode) == 0x20, "Struct_14116d830_homeNode layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_14116d830(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium)
    char* oldNodes = (char*)self->entries;  // src: GUESS (medium)
    unsigned newCap = 2u * oldCap;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14116d830_newNodes* newNodes = (Struct_14116d830_newNodes*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap << 5, 0, false);  // src: GUESS (medium)
    self->entries = newNodes;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newNodes && newCap) {
        char* node = (char*)&newNodes->unk18;  // src: GUESS (medium)
        do {
            *(unsigned long long*)node = 0;
            node += 0x20;
        } while (--newCap);
    }
    if (oldNodes) {
        Struct_14116d830_oldNode* oldNode = (Struct_14116d830_oldNode*)oldNodes;  // src: GUESS (medium)
        if (oldCap) {
            do {
                --oldCap;
                if (oldNode->unk18) {
                    unsigned hash;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&hash, *(unsigned long long*)oldNode);
                    char* table = (char*)self->entries;  // src: GUESS (medium)
                    if (table) {
                        unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                        Struct_14116d830_homeNode* homeNode = (Struct_14116d830_homeNode*)(table + ((unsigned long long)(hash & mask) << 5));  // src: GUESS (medium)
                        if (homeNode->unk18) {
                            unsigned freeCount = self->free;  // src: GUESS (medium)
                            Struct_14116d830_freeNode_2* freeNode = 0;  // src: GUESS (medium)
                            if (freeCount) {
                                unsigned cursor = self->good;  // src: GUESS (medium)
                                do {
                                    unsigned idx = (cursor - 1) & mask;  // src: GUESS (medium)
                                    Struct_14116d830_cand* cand = (Struct_14116d830_cand*)(table + ((unsigned long long)idx << 5));  // src: GUESS (medium)
                                    cursor = idx;
                                    self->good = cursor;
                                    if (cand->unk18) cand = (Struct_14116d830_cand*)freeNode;
                                    freeNode = (Struct_14116d830_freeNode_2*)cand;
                                } while (!freeNode);
                                self->free = freeCount - 1;
                            }
                            unsigned homeHash;  // src: GUESS (medium)
                            BSCRC32_CRC_8Bytes(&homeHash, homeNode->unk00);
                            char* mainPos = table + ((unsigned long long)((self->capacity - 1) & homeHash) << 5);  // src: GUESS (medium)
                            if ((char*)homeNode == mainPos) {
                                if (freeNode) {
                                    memcpy(freeNode, oldNode, 0x20);
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                freeNode->unk18 = (char*)homeNode->unk18;
                                *(char**)&homeNode->unk18 = (char*)freeNode;
                            } else {
                                Struct_14116d830_prev* prev = (Struct_14116d830_prev*)mainPos;  // src: GUESS (medium)
                                Struct_14116d830_next* next = (Struct_14116d830_next*)prev->unk18;  // src: GUESS (medium)
                                while ((char*)next != (char*)homeNode) {
                                    prev = (Struct_14116d830_prev*)next;
                                    next = (Struct_14116d830_next*)next->unk18;
                                }
                                if (freeNode) {
                                    memcpy(freeNode, homeNode, 0x20);
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                prev->unk18 = (char*)freeNode;
                                memcpy(homeNode, oldNode, 0x20);
                                *(unsigned long long*)&homeNode->unk18 = (unsigned long long)self->sentinel;
                            }
                        } else {
                            memcpy(homeNode, oldNode, 0x20);
                            *(unsigned long long*)&homeNode->unk18 = (unsigned long long)self->sentinel;
                            --*(int*)&self->free;
                        }
                    }
                }
                ++oldNode;
            } while (oldCap);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldNodes, false);
    }
}
