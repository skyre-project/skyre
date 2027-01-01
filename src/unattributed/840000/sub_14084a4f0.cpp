// name: HashMap::Lookup  // src: GUESS (confidence: medium) (hash, bucket chain walk, 8-byte value copy)
#include "skd_ints.h"
#include "types/_nested.h"
#include "hash_map.h"


namespace {
// Struct_14084a4f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084a4f0_self {
    clib::BSTScatterTable map;          // 00
    void* valueBase;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14084a4f0_self) == 0x38, "Struct_14084a4f0_self layout");
}

// Hash-map lookup: hash key, walk bucket chain, copy 8-byte value (or 0) to *out; returns out.
extern "C" unsigned long long* sub_14084a4f0(Struct_14084a4f0_self* self, unsigned long long* out, unsigned long long key) {
    u64 zeroValue = 0;  // src: GUESS (medium) (miss result, value stays 0)
    double* valuePtr;  // src: GUESS (medium) (pointer to the stored 8-byte value) [retyped valuePtr -> double*: GUESS (confidence: low), read off the code]
    unsigned int value;
    if (!hash_map::TableOf<uint64_t, uint32_t>(self->map).Find(key, value))
        goto miss;
    valuePtr = (double*)((char*)self->valueBase + value);
    goto load;
miss:
    zeroValue = 0;
    valuePtr = (double*)&zeroValue;
load:
    *(double*)out = *valuePtr;
    return out;
}
