// name: hkMapBase<hkDataObject::Handle, ...>::resizeTable  // src: GUESS (confidence: high) (the same as the other maps' resizeTable, with entries of 0x28 bytes)
// Gives the map a new table and puts its entries into it again.
#include "havok_map_rebuild.h"
namespace {
struct TrackedObject {  // what the map knows of an object
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
struct Entry {
    havok::ObjectHandle key;            // 00
    TrackedObject value;                // 10
};
static_assert(sizeof(Entry) == 0x28, "Entry layout");
using Map = havok::HandleMap<Entry>;
}  // namespace
extern "C" void hkMapBase_hkDataObject_Handle_Copier_LiveObjectInfo_insert(Map* self, hkMemoryAllocator* allocator, const havok::ObjectHandle* key, const TrackedObject* value);  // 140c67410: insert

extern "C" void sub_140c67ee0(Map* self, hkMemoryAllocator* allocator, int wantedSlots) {
    havok::RebuildTable(self, allocator, wantedSlots, [=](havok::ObjectHandle key, TrackedObject value) { hkMapBase_hkDataObject_Handle_Copier_LiveObjectInfo_insert(self, allocator, &key, &value); });
}
