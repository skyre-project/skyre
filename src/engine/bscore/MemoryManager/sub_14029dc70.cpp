// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates nodes, rehashes live entries, frees old table; a scatter-table grow, c)
// sub_14029dc70 -- grow/rehash of the u32->u32 scatter hash map used by the cell code: new
// capacity = max(8, 2*old), allocate (cap<<4) bytes from the MemoryManager, null every node's
// chain link, re-insert every live node of the old table (collision handling: take a free
// slot scanning backwards from the cached free index; move a displaced node out of another
// chain), then free the old table. Map layout: +4 capacity, +8 free count, +0xC free cursor,
// +0x10 chain sentinel, +0x20 entries (16 B nodes {key, value, next}).
#include "types/MemoryManager.h"
#include <stdlib.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSCRC32_CRC_4Bytes(void*, unsigned long long);  // 140ce2570
extern "C" void* MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct Node {
    unsigned key;
    unsigned val;
    Node* next;
};
struct Map {
    char p0[4];
    unsigned cap;
    unsigned freeCount;
    unsigned cursor;
    Node* sentinel;
    char p1[8];
    Node* entries;
};
}

extern "C" void* sub_14029dc70(Map* hashMap /* src: GUESS (medium) */) {
    unsigned oldCap = hashMap->cap;  // src: GUESS (medium)
    Node* oldEntries = hashMap->entries;  // src: GUESS (medium)
    unsigned newCap = 2 * oldCap;  // src: GUESS (medium)
    if (!oldCap) newCap = 8;
    Node* newEntries = (Node*)MemoryManager::Instance().Allocate((unsigned long long)newCap << 4, 0, 0);  // src: GUESS (medium)
    hashMap->entries = newEntries;
    hashMap->cap = newCap;
    hashMap->freeCount = newCap;
    hashMap->cursor = newCap;
    if (newEntries && newCap) {
        Node* node = newEntries;  // src: GUESS (low)
        do {
            node->next = 0;
            ++node;
        } while (--newCap);
    }
    if (!oldEntries) return newEntries;
    Node* oldIt = oldEntries;  // src: GUESS (medium)
    while (oldCap) {
        --oldCap;
        if (oldIt->next) {
            unsigned hash1;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash1, oldIt->key);
            Node* table = hashMap->entries;  // src: GUESS (medium)
            if (table) {
                unsigned capMask = hashMap->cap - 1;  // src: GUESS (medium)
                Node* slot = table + (hash1 & capMask);  // src: GUESS (medium)
                if (slot->next) {
                    unsigned freeLeft = hashMap->freeCount;  // src: GUESS (medium)
                    Node* freeNode = 0;  // src: GUESS (medium)
                    if (freeLeft) {
                        unsigned curIdx = hashMap->cursor;  // src: GUESS (medium)
                        do {
                            Node* cand = table + (capMask & (curIdx - 1));  // src: GUESS (medium)
                            curIdx = capMask & (curIdx - 1);
                            hashMap->cursor = curIdx;
                            if (cand->next) cand = freeNode;
                            freeNode = cand;
                        } while (!freeNode);
                        hashMap->freeCount = freeLeft - 1;
                    }
                    unsigned hash2;  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(&hash2, slot->key);
                    Node* home = table + (hash2 & (hashMap->cap - 1));  // src: GUESS (medium)
                    if (slot == home) {
                        if (freeNode) {
                            *freeNode = *oldIt;
                            freeNode->next = slot->next;
                            slot->next = freeNode;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            ((Node*)0)->next = slot->next;
                            slot->next = 0;
                        }
                    } else {
                        Node* prev = home->next;  // src: GUESS (low)
                        while (prev != slot) {
                            home = prev;
                            prev = prev->next;
                        }
                        if (freeNode) {
                            *freeNode = *slot;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        home->next = freeNode;
                        *slot = *oldIt;
                        slot->next = hashMap->sentinel;
                    }
                } else {
                    *slot = *oldIt;
                    slot->next = hashMap->sentinel;
                    --hashMap->freeCount;
                }
            }
        }
        oldIt += 1;
    }
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager::Instance(), oldEntries, 0);
}
