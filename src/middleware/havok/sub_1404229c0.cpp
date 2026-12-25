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

extern "C" char sub_1404229c0(Struct_1404229c0* self /* src: GUESS (medium) */, unsigned long long* a2, void** a3) {
    unsigned hashValue;
    unsigned curHashValue;
    Ent* unk318;
    int slotMask;
    Ent* object;
    Ent* next;
    int unk08;
    Ent* v12;
    unsigned unk0C;
    Ent* freeSlot;
    Ent* entry;
    Ent* reloadedNext;
    Ent* i;
    Ent* unk10;
    Ent* chainEnd;
    unsigned occupantHash[14];

    BSCRC32_CRC_8Bytes(&hashValue, *a2);
    curHashValue = hashValue;
    while (1) {
        unk318 = (Ent*)self->unk318;
        if (unk318)
            break;
    LABEL_13:
        BSTStaticHashMap_unsigned_long_long_void_Grow(self);
    }
    slotMask = self->unk04 - 1;
    object = unk318 + (curHashValue & (unsigned)slotMask);
    if (object->next) {
        next = unk318 + (curHashValue & (unsigned)(self->unk04 - 1));
        do {
            if (next->key == *a2) {
                next->val = *a3;
                return 1;
            }
            next = next->next;
        } while (next != (Ent*)self->unk10);
        unk08 = self->unk08;
        v12 = 0;
        if (!unk08)
            goto LABEL_13;
        unk0C = self->unk0C;
        do {
            unk0C = slotMask & (unk0C - 1);
            self->unk0C = unk0C;
            freeSlot = unk318 + unk0C;
            if (freeSlot->next)
                freeSlot = v12;
            v12 = freeSlot;
        } while (!freeSlot);
        self->unk08 = unk08 - 1;
        BSCRC32_CRC_8Bytes(occupantHash, object->key);
        entry = unk318 + (occupantHash[0] & (unsigned)(self->unk04 - 1));
        if (object == entry) {
            reloadedNext = object->next;
            BSFixedString_ctor_b1040((void**)v12, (void* const*)a2);
            v12->val = *a3;
            v12->next = reloadedNext;
            object->next = v12;
        } else {
            for (i = entry->next; i != object; i = i->next)
                entry = i;
            *v12 = *object;
            entry->next = v12;
            unk10 = (Ent*)self->unk10;
            BSFixedString_ctor_b1040((void**)object, (void* const*)a2);
            object->val = *a3;
            object->next = unk10;
        }
    } else {
        chainEnd = (Ent*)self->unk10;
        BSFixedString_ctor_b1040((void**)object, (void* const*)a2);
        object->val = *a3;
        object->next = chainEnd;
        --self->unk08;
    }
    return 1;
}
