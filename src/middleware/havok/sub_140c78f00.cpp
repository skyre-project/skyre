// name: hkMapBase<void *,hkTempDetectAllocator::AllocInfo,hkMapOperations<void *> >::resizeTable  // src: LE_MAP (?resizeTable@?$hkMapBase@PAXUAllocInfo@hkTempDetectAllocator@@U?$hkMapOperations@PAX@@@@IAEXAAVhkMemoryAllocator@@H@Z, grow rv6 G1)
// Gives the map a new table and puts its entries into it again.
#include "havok_map_rebuild.h"
#include "types/hkTempDetectAllocator__AllocInfo.h"
namespace {
struct Entry {
    unsigned long long key;                  // 00  the block's address
    hkTempDetectAllocator__AllocInfo value;  // 08
};
static_assert(sizeof(Entry) == 0x18, "Entry layout");
using Map = havok::HandleMap<Entry>;
}  // namespace
extern "C" int hkMapBase_insert_786c0(Map* self, hkMemoryAllocator* allocator, unsigned long long key, const hkTempDetectAllocator__AllocInfo* info);  // 140c786c0: insert

extern "C" void sub_140c78f00(Map* self, hkMemoryAllocator* allocator, int wantedSlots) {
    havok::RebuildTable(self, allocator, wantedSlots,
                        [=](unsigned long long key, hkTempDetectAllocator__AllocInfo info) { hkMapBase_insert_786c0(self, allocator, key, &info); });
}
