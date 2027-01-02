// name: RecordTable::FindOrInsert  // src: GUESS (confidence: medium) (hashes a 64-bit key, probes a bucket chain, allocates and inserts a slot on miss, then writes the re)
// sub_140857ab0: hashed-table lookup keyed by a2; on a miss, allocates a slot via sub_14055f110, inserts via sub_1405644c0, then stores the *a3 record (qword + float) at the slot and returns *a3.
// Callee names from the known-name list: sub_14055f110 = ByteBuffer::ReserveAdvance, sub_140ce25f0 = CRC32Calculator::SizeOf64.
#include "types/_nested.h"
#include "hash_map.h"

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
// Struct_140857ab0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140857ab0_self {
    unsigned char _pad_0[0x8];
    clib::BSTScatterTableBody offsetMap;// 08  src: GUESS (medium)
    void* slotArr;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140857ab0_self) == 0x38, "Struct_140857ab0_self layout");
}
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);
extern "C" void BSTHashMap_Insert_644c0(void* self, void* key, void* val, void* hash);  // 1405644c0

extern "C" long long sub_140857ab0(Struct_140857ab0_self* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, Struct_140857ab0_dst* rec /* src: GUESS (medium) */) {
    unsigned offset;  // src: GUESS (medium)
    if (!hash_map::TableOf<uint64_t, uint32_t>(self->offsetMap).Find(key, offset)) {
        clib::CombatBehaviorStack__ObjectPtr slot;
        ByteBuffer_ReserveAdvance(&self->slotArr, &slot, 0x10);
        offset = slot.pos;
        *(unsigned*)((char*)self->slotArr + offset + 8) = 0xFF7FFFFF;
        unsigned inserted;
        BSTHashMap_Insert_644c0(&self->offsetMap, &key, &offset, &inserted);
    }
    Struct_140857ab0_dst* dst = (Struct_140857ab0_dst*)((char*)self->slotArr + offset);  // src: GUESS (low)
    dst->recQword = rec->recQword;
    dst->unk08 = rec->unk08;
    return rec->recQword;
}
