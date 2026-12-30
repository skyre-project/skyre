// name: BSTStaticHashMap<unsigned long long,void*>::Insert  // src: GUESS (confidence: medium) (chained hash map with 0x18-byte nodes: inserts a pair or replaces the value and returns true)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash-map insert-or-update (chained buckets, 0x18-byte entries), returns true.
#include "types/Struct_1404229c0.h"
#include <intrin.h>

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSTStaticHashMap_unsigned_long_long_void_Grow(Struct_1404229c0* self);  // 140422c70

struct Ent {
    unsigned long long key;
    void* val;
    Ent* next;
};

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_1404229c0(Struct_1404229c0* self /* src: GUESS (medium) */, unsigned long long* keyIn /* src: GUESS (high) */, void** payload /* src: GUESS (high) */) {
    unsigned hashValue;
    unsigned curHashValue;
    Ent* unk318;
    int slotMask;
    Ent* object;
    Ent* next;
    int unk08;
    Ent* spare;
    unsigned unk0C;
    Ent* freeSlot;
    Ent* entry;
    Ent* reloadedNext;
    Ent* i;
    Ent* unk10;
    Ent* chainEnd;
    unsigned occupantHash[14];

    BSCRC32_CRC_8Bytes(&hashValue, *keyIn);
    curHashValue = hashValue;
    while (1) {
        unk318 = (Ent*)self->entries;
        if (unk318)
            break;
    LABEL_13:
        BSTStaticHashMap_unsigned_long_long_void_Grow(self);
    }
    slotMask = self->capacity - 1;
    object = unk318 + (curHashValue & (unsigned)slotMask);
    if (object->next) {
        next = unk318 + (curHashValue & (unsigned)(self->capacity - 1));
        do {
            if (next->key == *keyIn) {
                next->val = *payload;
                return 1;
            }
            next = next->next;
        } while (next != (Ent*)self->sentinel);
        unk08 = self->freeCount;
        spare = 0;
        if (!unk08)
            goto LABEL_13;
        unk0C = self->lastFree;
        do {
            unk0C = slotMask & (unk0C - 1);
            self->lastFree = unk0C;
            freeSlot = unk318 + unk0C;
            if (freeSlot->next)
                freeSlot = spare;
            spare = freeSlot;
        } while (!freeSlot);
        self->freeCount = unk08 - 1;
        BSCRC32_CRC_8Bytes(occupantHash, object->key);
        entry = unk318 + (occupantHash[0] & (unsigned)(self->capacity - 1));
        if (object == entry) {
            reloadedNext = object->next;
            BSFixedString_ctor_b1040((void**)spare, (void* const*)keyIn);
            spare->val = *payload;
            spare->next = reloadedNext;
            object->next = spare;
        } else {
            for (i = entry->next; i != object; i = i->next)
                entry = i;
            *spare = *object;
            entry->next = spare;
            unk10 = (Ent*)self->sentinel;
            BSFixedString_ctor_b1040((void**)object, (void* const*)keyIn);
            object->val = *payload;
            object->next = unk10;
        }
    } else {
        chainEnd = (Ent*)self->sentinel;
        BSFixedString_ctor_b1040((void**)object, (void* const*)keyIn);
        object->val = *payload;
        object->next = chainEnd;
        --self->freeCount;
    }
    return 1;
}
