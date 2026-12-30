// name: sub_1404508f0 hash-bucket lookup  // src: GUESS (confidence: medium) (keyed 64-bit hash table, calls vfunc[1] on hit)
#include "types/BSTDerivedCreator.h"
#include "types/Struct_1404524f0.h"
#include "skd_ints.h"

namespace {
// Struct_1404508f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404508f0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404508f0_entry) == 0x18, "Struct_1404508f0_entry layout");
}
extern "C" Struct_1404524f0* BSTSingletonImplicit_QInstance_50ac0(void);  // 140450ac0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

// Hash-bucket lookup keyed by *keyPtr; on hit, invokes vfunc[1] on the stored value.
extern "C" long long sub_1404508f0(u64* keyPtr /* src: GUESS (medium) */) {
    Struct_1404524f0* self = BSTSingletonImplicit_QInstance_50ac0();  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    // Each bucket entry is 24 bytes: key, value, next-link.
    Struct_1404508f0_entry* entry = (Struct_1404508f0_entry*)(buckets + (unsigned long long)(hash & (self->bucketCount - 1)) * 3 * 8);  // src: GUESS (medium)
    if (!entry->next)
        return 0;
    // Walk the chain until the stored key matches; stop at the chain sentinel.
    while (entry->key != *keyPtr) {
        entry = (Struct_1404508f0_entry*)entry->next;
        if ((char*)entry == (char*)self->endMarker)
            return 0;
    }
    BSTDerivedCreator* value = (BSTDerivedCreator*)entry->creator;  // src: GUESS (medium)
    if (!value)
        return 0;
    return (long long)value->CreateImpl();
}
