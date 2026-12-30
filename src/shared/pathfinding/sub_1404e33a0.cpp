// name: BSTScatterTable<int,...>::InsertOrAssign  // src: GUESS (confidence: medium) (hash-probe insert-or-assign, Robin-Hood relocation)
// sub_1404e33a0 -- BSTScatterTable (int key; sibling of sub_1404f34a0) (open-addressing + chaining) insert-or-assign.
//   Hash the int key (sub_140ce2570), probe home slot (mask = this+4 - 1). Empty
//   -> store {key,val,next=end}. Walk chain on collision: key match -> overwrite
//   value; else evict/relocate the squatter (find a free slot by backward probe
//   from this+0xc cursor) to keep the home slot for the new key (Robin-Hood
//   relocation). Grow via sub_1404e3640 when full. No EH.
#include "types/Struct_1404e33a0.h"
#include "skd_ints.h"

namespace {
// Struct_1404e33a0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e33a0_prev {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e33a0_prev) == 0x18, "Struct_1404e33a0_prev layout");
}

namespace {
// Struct_1404e33a0_squatterHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e33a0_squatterHome {
    unsigned char _pad_0[0x10];
    void* prev;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e33a0_squatterHome) == 0x18, "Struct_1404e33a0_squatterHome layout");
}

namespace {
// Struct_1404e33a0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e33a0_freeSlot {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* retVal;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e33a0_freeSlot) == 0x18, "Struct_1404e33a0_freeSlot layout");
}

namespace {
// Struct_1404e33a0_probeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e33a0_probeNode {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long payload;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e33a0_probeNode) == 0x18, "Struct_1404e33a0_probeNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void*, int);  // 140ce2570
extern "C" unsigned long long BSTScatterTable_Resize_e3640(void*);  // 1404e3640

extern "C" unsigned long long sub_1404e33a0(Struct_1404e33a0* self /* src: GUESS (high) */, int* key /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    unsigned keyHashRes[2];  // src: GUESS (medium)
    unsigned squatterHashRes[4];  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(keyHashRes, *key);
    for (;;) {
        long long slots = self->entries;  // src: GUESS (medium)
        if (slots != 0) {
            unsigned bucketMask = self->capacity - 1;  // src: GUESS (medium)
            unsigned long long homeIndex = bucketMask & keyHashRes[0];  // src: GUESS (medium)
            Struct_1404e33a0_freeSlot* homeSlot = (Struct_1404e33a0_freeSlot*)(slots + homeIndex * 0x18);  // src: GUESS (medium)
            if (*(long long*)(slots + 0x10 + homeIndex * 0x18) == 0) {
                unsigned long long endNode = self->sentinel;  // src: GUESS (medium)
                homeSlot->key = *key;
                int* storedVal = (int*)(*value);  // src: GUESS (medium)
                homeSlot->retVal = storedVal;
                homeSlot->next = endNode;
                self->freeCount = self->freeCount - 1;
                return (unsigned long long)((unsigned long long)storedVal & 0xffffffffffffff00ULL) | 1;
            }
            Struct_1404e33a0_probeNode* probeNode = (Struct_1404e33a0_probeNode*)&homeSlot->key;  // src: GUESS (medium)
            do {
                if (probeNode->key == *key) {
                    probeNode->payload = *value;
                    return (unsigned long long)((unsigned long long)probeNode & 0xffffffffffffff00ULL) | 1;
                }
                probeNode = (Struct_1404e33a0_probeNode*)probeNode->next;
            } while (&probeNode->key != (int*)self->sentinel);
            if (self->freeCount != 0) {
                unsigned cursor = self->lastFree;  // src: GUESS (medium)
                Struct_1404e33a0_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                do {
                    cursor = (cursor - 1) & bucketMask;
                    self->lastFree = cursor;
                    int* candidate = (int*)(slots + (unsigned long long)cursor * 0x18);  // src: GUESS (low)
                    if (*(long long*)(slots + 0x10 + (unsigned long long)cursor * 0x18) != 0)
                        candidate = &freeSlot->key;
                    freeSlot = (Struct_1404e33a0_freeSlot*)candidate;
                } while (freeSlot == 0);
                self->freeCount = self->freeCount - 1;
                if (freeSlot != 0) {
                    BSCRC32_CRC_4Bytes(squatterHashRes, homeSlot->key);
                    Struct_1404e33a0_squatterHome* squatterHome = (Struct_1404e33a0_squatterHome*)(slots + (unsigned long long)(self->capacity - 1U & squatterHashRes[0]) * 0x18);  // src: GUESS (medium)
                    int* retVal;  // src: GUESS (medium)
                    if (&homeSlot->key == (int*)squatterHome) {
                        unsigned long long nextNode = homeSlot->next;  // src: GUESS (medium)
                        freeSlot->key = *key;
                        retVal = (int*)(*value);
                        freeSlot->retVal = retVal;
                        freeSlot->next = nextNode;
                        *(int**)&homeSlot->next = &freeSlot->key;
                    } else {
                        Struct_1404e33a0_prev* prev;  // src: GUESS (medium)
                        for (prev = (Struct_1404e33a0_prev*)squatterHome->prev; &prev->key != &homeSlot->key; prev = (Struct_1404e33a0_prev*)prev->next)
                            squatterHome = (Struct_1404e33a0_squatterHome*)&prev->key;
                        unsigned long long tmp = (unsigned long long)homeSlot->retVal;  // src: GUESS (medium)
                        *(unsigned long long*)freeSlot = *(unsigned long long*)homeSlot;
                        *(unsigned long long*)&freeSlot->retVal = tmp;
                        freeSlot->next = homeSlot->next;
                        squatterHome->prev = &freeSlot->key;
                        unsigned long long endNode = self->sentinel;  // src: GUESS (medium)
                        homeSlot->key = *key;
                        retVal = (int*)(*value);
                        homeSlot->retVal = retVal;
                        homeSlot->next = endNode;
                    }
                    return (unsigned long long)((unsigned long long)retVal & 0xffffffffffffff00ULL) | 1;
                }
            }
        }
        BSTScatterTable_Resize_e3640(self);
    }
}
