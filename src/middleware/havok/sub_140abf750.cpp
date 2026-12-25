// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::merge  // src: HAVOK_SDK (between matched neighbours of the same object 0.879, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::merge(hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator> const &))
// Takes over all entries of another map. A map has hashMod + 1 places, an empty one has the hash -1.
namespace {
struct MapEntry {
    unsigned long long hash;            // 00
    const char* key;                    // 08
    void* value;                        // 10
};
static_assert(sizeof(MapEntry) == 0x18, "layout");
constexpr unsigned long long kEmpty = ~0ull;

struct CachedHashMap {
    MapEntry* entries;                  // 00
    int numEntries;                     // 08
    int hashMod;                        // 0C
};
}  // namespace

extern "C" void hkCachedHashMap_insert_bf570(CachedHashMap* map, const char* key, void* value);  // 140abf570: insert

extern "C" void sub_140abf750(CachedHashMap* self, const CachedHashMap* other) {
    const int hashMod = other->hashMod;
    for (int i = 0; i <= hashMod; ++i) {
        const MapEntry& entry = other->entries[i];
        if (entry.hash != kEmpty)
            hkCachedHashMap_insert_bf570(self, entry.key, entry.value);
    }
}
