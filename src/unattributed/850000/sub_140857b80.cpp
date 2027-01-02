// name: BSTHashMapU64Float::SetValue  // src: GUESS (confidence: low) (CRC32-hashes a 64-bit key, probes a chain, inserts -FLT_MAX on miss, stores float into slot)
// sub_140857b80: hash-map lookup of key a2 (inserting -FLT_MAX slot on miss), then store float *a3 into its slot; returns slot-array base.
#include "types/_nested.h"
#include "skd_ints.h"
#include "hash_map.h"


namespace {
// Struct_140857b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140857b80_self {
    unsigned char _pad_0[0x8];
    clib::BSTScatterTableBody offsetMap;// 08  src: GUESS (medium)
    void* valueBuffer;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140857b80_self) == 0x38, "Struct_140857b80_self layout");
}
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);
extern "C" void BSTHashMap_Insert_644c0(void* self, void* key, void* val, void* extra);  // 1405644c0

extern "C" long long sub_140857b80(Struct_140857b80_self* selfp /* src: GUESS (medium) */, long long key /* src: GUESS (high) */, float* value /* src: GUESS (high) */) {
    unsigned offset;  // src: GUESS (medium) slot offset to store into
    if (!hash_map::TableOf<uint64_t, uint32_t>(selfp->offsetMap).Find((uint64_t)key, offset)) {
        clib::CombatBehaviorStack__ObjectPtr slot;
        ByteBuffer_ReserveAdvance(&selfp->valueBuffer, &slot, 4);  // src: GUESS (low)
        offset = slot.pos;
        *(unsigned*)((char*)selfp->valueBuffer + offset) = 0xFF7FFFFFu;
        unsigned inserted;
        BSTHashMap_Insert_644c0(&selfp->offsetMap, &key, &offset, &inserted);
    }
    char* const values = (char*)selfp->valueBuffer;
    *(float*)(values + offset) = *value;
    return (long long)values;
}
