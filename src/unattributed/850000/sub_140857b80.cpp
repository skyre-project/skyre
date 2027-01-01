// name: BSTHashMapU64Float::SetValue  // src: GUESS (confidence: low) (CRC32-hashes a 64-bit key, probes a chain, inserts -FLT_MAX on miss, stores float into slot)
// sub_140857b80: hash-map lookup of key a2 (inserting -FLT_MAX slot on miss), then store float *a3 into its slot; returns slot-array base.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
struct Struct_140857b80_node;
}

namespace {
// Struct_140857b80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140857b80_node {
    long long key;                    // 00  src: GUESS (medium)
    unsigned int offset;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_140857b80_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140857b80_node) == 0x18, "Struct_140857b80_node layout");
}

namespace {
// Struct_140857b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140857b80_self {
    unsigned char _pad_0[0x8];
    unsigned char offsetMap[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* endSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* slots;                        // 28  src: GUESS (low)
    void* valueBuffer;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140857b80_self) == 0x38, "Struct_140857b80_self layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);
extern "C" void BSTHashMap_Insert_644c0(void* self, void* key, void* val, void* extra);  // 1405644c0

extern "C" long long sub_140857b80(Struct_140857b80_self* selfp /* src: GUESS (medium) */, long long key /* src: GUESS (high) */, float* value /* src: GUESS (high) */) {
    Struct_140857b80_self* self = selfp;  // src: GUESS (medium) map object
    unsigned hash;  // src: GUESS (medium) CRC32 of key
    clib::CombatBehaviorStack__ObjectPtr probeOut;  // sub_14055f110 writes {ptr; u32 offset @+8} (src: GUESS (low)) [retyped probeOut -> clib::CombatBehaviorStack__ObjectPtr: GUESS (confidence: low), read off the code]
    unsigned newOffset;  // src: GUESS (medium) offset of new slot
    unsigned slotVal;  // src: GUESS (low) value copied to the new slot
    s64 insertKey;  // src: GUESS (low) key copy passed to insert
    unsigned offset;  // src: GUESS (medium) slot offset to store into
    unsigned long long bucket;  // src: GUESS (medium) bucket index
    long long slotBase;  // src: GUESS (medium) slot-array base to return
    char* slots;  // src: GUESS (medium) slot array pointer
    Struct_140857b80_node* node;  // src: GUESS (medium) chain node being probed
    char* slotArr;  // src: GUESS (low) reloaded slot array

    BSCRC32_CRC_8Bytes(&hash, key);
    slots = (char*)self->slots;
    if (!slots) goto insert;
    bucket = hash & (unsigned)(self->capacity - 1);
    node = (Struct_140857b80_node*)(slots + 0x18 * bucket);
    if (node->next == nullptr) goto insert;
    do {
        if (node->key == key) {
            offset = node->offset;
            goto store;
        }
        node = node->next;
    } while ((char*)node != (char*)self->endSentinel);
insert:
    ByteBuffer_ReserveAdvance(&self->valueBuffer, &probeOut, 4);  // src: GUESS (low)
    slotArr = (char*)self->valueBuffer;
    newOffset = probeOut.pos;
    offset = newOffset;
    slotVal = newOffset;
    insertKey = key;
    *(unsigned*)(slotArr + offset) = 0xFF7FFFFFu;  // -FLT_MAX sentinel
    BSTHashMap_Insert_644c0(&self->offsetMap, &insertKey, &slotVal, &hash);
store:
    slotBase = (long long)self->valueBuffer;
    *(float*)((char*)slotBase + offset) = *value;
    return slotBase;  // src: GUESS (low)
}
