// name: hkMapBase<void *,hkTempDetectAllocator::AllocInfo,hkMapOperations<void *> >::insert  // src: LE_MAP (?insert@?$hkMapBase@PAXUAllocInfo@hkTempDetectAllocator@@U?$hkMapOperations@PAX@@@@QAEHAAVhkMemoryAllocator@@PAXUAllocInfo@hkTempDetectAllocator@@@Z, grow rv6 G1)
// Stores what is known about a block. 1 if the block is new.
#include "havok_map.h"
#include "types/hkTempDetectAllocator__AllocInfo.h"

namespace {
struct Entry {
    unsigned long long key;                 // 00
    hkTempDetectAllocator__AllocInfo info;  // 08
};
static_assert(sizeof(Entry) == 0x18, "Entry layout");
}  // namespace

extern "C" void hkMapBase_resizeTable_78f00(clib::hkMapOf* self, void* allocator, int numSlots);  // 140c78f00: resizeTable

extern "C" int sub_140c786c0(clib::hkMapOf* self, void* allocator, unsigned long long key, const hkTempDetectAllocator__AllocInfo* info) {
    const int numEntries = self->numElems & ~havok::kMapDontFree;
    if (2 * numEntries > self->hashMod) hkMapBase_resizeTable_78f00(self, allocator, 2 * self->hashMod + 2);

    Entry* entries = (Entry*)self->elem;
    unsigned int slot = (unsigned int)(key >> 4) * havok::kHashFactor & self->hashMod;
    int isNew = 1;
    while (entries[slot].key != havok::kEmptyKey) {
        if (entries[slot].key == key) {
            isNew = 0;
            break;
        }
        slot = (slot + 1) & self->hashMod;
    }
    self->numElems += isNew;
    entries[slot].key = key;
    entries[slot].info = *info;
    return isNew;
}
