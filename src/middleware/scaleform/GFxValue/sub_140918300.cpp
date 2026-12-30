// name: BSTHashMap_InsertOrAssign_U32U64  // src: GUESS (confidence: medium) (stores a 64-bit value for a 32-bit key, in a new node or over the old value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140918300: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include <windows.h>

namespace {
// Struct_140918300_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140918300_a1 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (medium)
    void* chainEnd;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140918300_a1) == 0x28, "Struct_140918300_a1 layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSScatterTable_Grow_24bc0(char* self);  // 140924bc0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140918300(Struct_140918300_a1* object /* src: GUESS (low) */, unsigned* keyPtr /* src: GUESS (medium) */, unsigned long long* valuePtr /* src: GUESS (medium) */) {
    unsigned hashValue;
    unsigned occupantHash;
    unsigned curHashValue;
    unsigned unk0C;
    unsigned slotMask;
    int unk08;
    Node* unk20;
    Node* homeSlot;
    Node* next;
    Node* emptySlot;
    Node* freeSlot;
    Node* entry;
    Node* reloadedNext;
    Node* i;
    Node* unk10;
    Node* chainEnd;

    BSCRC32_CRC_4Bytes(&hashValue, *keyPtr);
    curHashValue = hashValue;

top:
    unk20 = (Node*)object->entries;
    if (!unk20) {
        BSScatterTable_Grow_24bc0((char*)object);
        goto top;
    }
    slotMask = object->capacity - 1;
    homeSlot = unk20 + (curHashValue & slotMask);
    if (homeSlot->next) {
        next = unk20 + (curHashValue & slotMask);
        do {
            if (next->key == *keyPtr) {
                next->val = *valuePtr;
                return 1;
            }
            next = next->next;
        } while (next != (Node*)object->chainEnd);
        unk08 = object->freeCount;
        emptySlot = 0;
        if (!unk08) {
            BSScatterTable_Grow_24bc0((char*)object);
            goto top;
        }
        unk0C = object->lastFreeIndex;
        do {
            unk0C = slotMask & (unk0C - 1);
            object->lastFreeIndex = unk0C;
            freeSlot = unk20 + unk0C;
            if (freeSlot->next)
                freeSlot = emptySlot;
            emptySlot = freeSlot;
        } while (!freeSlot);
        object->freeCount = unk08 - 1;
        if (!emptySlot) {
            BSScatterTable_Grow_24bc0((char*)object);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&occupantHash, homeSlot->key);
        entry = unk20 + (occupantHash & (unsigned)(object->capacity - 1));
        if (homeSlot == entry) {
            reloadedNext = homeSlot->next;
            emptySlot->key = *keyPtr;
            emptySlot->val = *valuePtr;
            emptySlot->next = reloadedNext;
            homeSlot->next = emptySlot;
        } else {
            for (i = entry->next; i != homeSlot; i = i->next)
                entry = i;
            *emptySlot = *homeSlot;
            entry->next = emptySlot;
            unk10 = (Node*)object->chainEnd;
            homeSlot->key = *keyPtr;
            homeSlot->val = *valuePtr;
            homeSlot->next = unk10;
        }
    } else {
        chainEnd = (Node*)object->chainEnd;
        homeSlot->key = *keyPtr;
        homeSlot->val = *valuePtr;
        homeSlot->next = chainEnd;
        --object->freeCount;
    }
    return 1;
}
