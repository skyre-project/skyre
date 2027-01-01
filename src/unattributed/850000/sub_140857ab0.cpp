// name: RecordTable::FindOrInsert  // src: GUESS (confidence: medium) (hashes a 64-bit key, probes a bucket chain, allocates and inserts a slot on miss, then writes the re)
// sub_140857ab0: hashed-table lookup keyed by a2; on a miss, allocates a slot via sub_14055f110, inserts via sub_1405644c0, then stores the *a3 record (qword + float) at the slot and returns *a3.
// Callee names from the known-name list: sub_14055f110 = ByteBuffer::ReserveAdvance, sub_140ce25f0 = CRC32Calculator::SizeOf64.
#include "types/_nested.h"

namespace {
// Struct_140857ab0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140857ab0_dst {
    long long recQword;                    // 00  src: GUESS (low)
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140857ab0_dst) == 0x10, "Struct_140857ab0_dst layout");
}

namespace {
// Struct_140857ab0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140857ab0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int slotOff;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140857ab0_node) == 0x18, "Struct_140857ab0_node layout");
}

namespace {
// Struct_140857ab0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140857ab0_self {
    unsigned char _pad_0[0x8];
    unsigned char offsetMap[0x4];           // 08  src: GUESS (medium)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* endSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* slotArr;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140857ab0_self) == 0x38, "Struct_140857ab0_self layout");
}
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Insert_644c0(void* self, void* key, void* val, void* hash);  // 1405644c0

extern "C" long long sub_140857ab0(Struct_140857ab0_self* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, Struct_140857ab0_dst* rec /* src: GUESS (medium) */) {
    clib::CombatBehaviorStack__ObjectPtr newSlot[1];  // src: GUESS (low) out buffer for sub_14055f110 [retyped newSlot -> clib::CombatBehaviorStack__ObjectPtr: GUESS (confidence: low), read off the code]
    unsigned hash;  // src: GUESS (medium) hash of key from sub_140ce25f0
    unsigned slotOff;  // src: GUESS (medium) byte offset of slot in slot array
    unsigned slotOffVal;  // src: GUESS (low) copy passed by pointer as insert value
    unsigned long long keyCopy;  // src: GUESS (low) copy of key passed by pointer to insert
    char* buckets;  // src: GUESS (medium) bucket array at self+0x28
    Struct_140857ab0_node* node;  // src: GUESS (medium) current bucket/chain node
    char* slotArr;  // src: GUESS (medium) slot array at self+0x30
    unsigned long long bucketIdx;  // src: GUESS (medium) masked hash index

    BSCRC32_CRC_8Bytes(&hash, key);
    buckets = (char*)self->buckets;
    if (!buckets)
        goto L5;
    bucketIdx = (unsigned long long)hash & (unsigned)(self->capacity - 1);
    node = (Struct_140857ab0_node*)(buckets + 0x18 * bucketIdx);
    if (node->next == nullptr)
        goto L5;
    while (node->key != key) {
        node = (Struct_140857ab0_node*)node->next;
        if ((char*)node == (char*)self->endSentinel)
            goto L5;
    }
    slotOff = node->slotOff;
    goto L9;

L5:
    // miss: allocate a new slot and insert it
    ByteBuffer_ReserveAdvance(&self->slotArr, newSlot, 0x10);
    slotArr = (char*)self->slotArr;
    slotOff = newSlot->pos;
    slotOffVal = slotOff;
    keyCopy = key;
    *(unsigned*)(slotArr + slotOff + 8) = 0xFF7FFFFF;
    BSTHashMap_Insert_644c0(&self->offsetMap, &keyCopy, &slotOffVal, &hash);

L9: {
    long long recQword = rec->recQword;  // src: GUESS (low) qword of *rec, returned to caller
    Struct_140857ab0_dst* dst = (Struct_140857ab0_dst*)((char*)self->slotArr + slotOff);  // src: GUESS (low)
    dst->recQword = rec->recQword;
    dst->unk08 = rec->unk08;
    return recQword;
}
}
