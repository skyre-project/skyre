// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes key via CRC32, unlinks bucket node, releases refcounted value, bumps count, returns found fla)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

extern "C" void BSScript_Object_ReleaseHeld(void* pointer) noexcept;  // 140383b70

namespace {
// A small array: with one element the element is in the place of the pointer, its lowest bit as a mark.
struct SmallArray {
    uint32_t size;                      // 00
    uint64_t item;                      // 08

    __forceinline ~SmallArray() {
        if (size == 1) {
            item &= ~1ull;
            BSScript_Object_ReleaseHeld(&item);
        }
    }
};
}  // namespace

typedef hash_map::Map<uint64_t, SmallArray> Map;

extern "C" bool sub_1414ccd70(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
