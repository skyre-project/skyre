// name: hkMap<unsigned long long,unsigned long long>::hkMap  // src: GUESS (confidence: high) (starts empty (mask -1) and reserves room for the given number of keys)
#include "global_names.h"  // global names

namespace {
// Struct_140aa6440_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa6440_a1 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int hashMask;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa6440_a1) == 0x10, "Struct_140aa6440_a1 layout");
}
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void*, void*, unsigned int);  // 140aa6d10
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140aa6440(Struct_140aa6440_a1* map /* src: GUESS (high) */, unsigned int capacity /* src: GUESS (high) */) {
    map->hashMask = 0xFFFFFFFFu;
    map->entries = 0;
    map->count = 0;
    if (capacity)
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(map, hkContainerHeapAllocator_s_alloc, capacity);
    return map;
}
