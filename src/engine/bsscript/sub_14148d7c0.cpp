// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates node array via ScrapHeap, re-inserts old nodes, frees old array; calle)
// sub_14148d7c0: cloned from sub_1414a9560 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14148d7c0 -- init-value table rehash/grow (scatter table of 0x20-byte nodes: 0x18 payload + next link @+0x18).
// table: +4 capacity, +8 free count, +0xC free-scan index, +0x10 sentinel link, +0x18 allocator, +0x20 nodes.
// Doubles the capacity (8 when empty), allocates and clears the new node array, then re-inserts every occupied old
// node (hash of its first qword via sub_140ce25f0) with the table's collision relocation, and frees the old array.
#include "types/_nested.h"

namespace {
// Struct_14148d7c0_nodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148d7c0_nodes {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148d7c0_nodes) == 0x20, "Struct_14148d7c0_nodes layout");
}

extern "C" {
extern "C" void* ScrapHeap_Allocate(void* heap, unsigned long long size, unsigned long long);  // 140cdf660
void ScrapHeap_Deallocate(void* heap, void* p);
void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

#include <intrin.h>
namespace {
struct Pay {
    unsigned long long q[4];
};
struct Node;
__forceinline void CopyPayload(void* dst, const void* src) { *(Pay*)dst = *(const Pay*)src; }
__forceinline Node*& Link(void* n) { return *(Node**)((char*)n + 0x18); }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14148d7c0(clib::BSTScatterTableBody* tbl /* src: GUESS (medium) */) {
    int oldCap = tbl->capacity;  // src: GUESS (medium)
    char* oldNodes = (char*)tbl->entries;  // src: GUESS (medium)
    unsigned newCap = oldCap * 2;  // src: GUESS (medium)
    _ReadWriteBarrier();
    if (!oldCap) newCap = 8;
    Struct_14148d7c0_nodes* nodes = (Struct_14148d7c0_nodes*)ScrapHeap_Allocate((void*)tbl->allocPad, (unsigned long long)newCap << 5, 8);  // src: GUESS (medium)
    tbl->entries = nodes;
    tbl->capacity = newCap;
    tbl->free = newCap;
    tbl->good = newCap;
    if (nodes && newCap) {
        unsigned long long* p = &nodes->next;  // src: GUESS (low)
        do {
            *p = 0;
            p += 4;
            --newCap;
        } while (newCap);
    }
    if (!oldNodes) return;
    char* src = oldNodes;  // src: GUESS (medium)
    while (oldCap) {
        --oldCap;
        if (Link(src)) {
            unsigned keyHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&keyHash, *(unsigned long long*)src);
            char* base = (char*)tbl->entries;  // src: GUESS (medium)
            if (base) {
                int mask = tbl->capacity - 1;  // src: GUESS (medium)
                char* home = base + ((unsigned long long)(keyHash & (unsigned)mask) << 5);  // src: GUESS (medium)
                if (!Link(home)) {
                    CopyPayload(home, src);
                    Link(home) = (Node*)tbl->sentinel;
                    --*(int*)&tbl->free;
                } else {
                    int freeCnt = tbl->free;  // src: GUESS (medium)
                    char* slot = 0;  // src: GUESS (medium)
                    if (freeCnt) {
                        int idx = tbl->good;  // src: GUESS (low)
                        char* cand;  // src: GUESS (low)
                        do {
                            cand = base + ((unsigned long long)((unsigned)mask & (unsigned)(idx - 1)) << 5);
                            idx = mask & (idx - 1);
                            tbl->good = idx;
                            if (Link(cand)) cand = slot;
                            slot = cand;
                        } while (!cand);
                        tbl->free = freeCnt - 1;
                    }
                    unsigned occupantHash;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&occupantHash, *(unsigned long long*)home);
                    char* other = base + ((unsigned long long)(occupantHash & (unsigned)(tbl->capacity - 1)) << 5);  // src: GUESS (medium)
                    if (home == other) {
                        if (slot) {
                            CopyPayload(slot, src);
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        Link(slot) = Link(home);
                        Link(home) = (Node*)slot;
                    } else {
                        char* prev = other;  // src: GUESS (low)
                        for (char* j = (char*)Link(other); j != home; j = (char*)Link(j)) prev = j;  // src: GUESS (low)
                        if (slot) {
                            CopyPayload(slot, home);
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        Link(prev) = (Node*)slot;
                        CopyPayload(home, src);
                        Link(home) = (Node*)tbl->sentinel;
                    }
                }
            }
        }
        src += 0x20;
    }
    ScrapHeap_Deallocate((void*)tbl->allocPad, oldNodes);
}
